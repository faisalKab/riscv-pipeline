#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")/.."  # repo root when this script is installed in bench/
for mode in 0 1 2; do
    echo "=== compiling prediction MODE=$mode ==="
    verilator --binary --timing --trace -Wno-fatal \
      -Icode -DMEM_DEPTH=4096 \
      -GMODE="$mode" --top-module tb_fasttrack_pipeline \
      --Mdir "obj_dir_fasttrack_${mode}" \
      verif/tb_fasttrack_pipeline.sv code/*.sv \
      >"fasttrack_compile_${mode}.log" 2>&1 || {
        tail -80 "fasttrack_compile_${mode}.log"; exit 1;
      }
    for test in lesson02 lesson03 loop alternating biased nested; do
        case "$test" in
            lesson02) program=verif/lesson02_registers.hex;;
            lesson03) program=verif/lesson03_cpu_program.hex;;
            loop) program=verif/fasttrack_loop30.hex;;
            alternating) program=verif/fasttrack_alternating.hex;;
            biased) program=verif/fasttrack_biased.hex;;
            nested) program=verif/fasttrack_nested.hex;;
        esac
        echo "=== MODE=$mode TEST=$test ==="
        "./obj_dir_fasttrack_${mode}/Vtb_fasttrack_pipeline" \
          "+MEM_PATH=$program" "+TEST=$test" \
          | tee "fasttrack_${mode}_${test}.log"
        mv fasttrack_pipeline.vcd "fasttrack_${mode}_${test}.vcd"
    done
done

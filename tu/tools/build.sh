#!/bin/bash
# build.sh file.cpp  ->  .local/tu/<file>.o      (FLAGS overrides the compiler flags)
set -e
cd "$(dirname "$0")/.."; L=$PWD/../.local/tu; cd "${TUDIR:-.}"; B=$L/cc/lib/gcc-lib/ee/2.95.3; o=${OUT:-$L}/$(basename "$1" .cpp)
$L/wibo $B/cpp.exe -lang-c++ -undef -D__GNUC__=2 -D__GNUG__=2 -D__cplusplus -D__GNUC_MINOR__=95 -DR5900 -D__mips=3 -Iinclude -Ishim -I$L/stl -I$L/stl/stl "$1" "$o.ii"
$L/wibo $B/cc1plus.exe -quiet ${FLAGS:--O2 -G0 -fno-exceptions -fno-rtti} "$o.ii" -o "$o.s"
$L/wibo $B/ps2eeas.exe -G0 -o "$o.o" "$o.s"
echo "$o.o"

#!/bin/bash
# Fetches the compiler, wibo and the original libstdc++ 2.95.2 headers into .local/ (git-ignored).
set -e
cd "$(dirname "$0")/../.."; L=$PWD/.local/tu; mkdir -p "$L/cc"; cd "$L"
[ -d cc/lib/gcc-lib/ee/2.95.3 ] || curl -sfL https://github.com/decompme/compilers/releases/download/compilers/ee-gcc2.95.3-114.tar.gz | tar xz -C cc
chmod +x cc/lib/gcc-lib/ee/2.95.3/*.exe
case "$(uname -s)" in Darwin) W=wibo-macos;; *) W=wibo-x86_64;; esac
[ -x wibo ] || { curl -sfL -o wibo https://github.com/decompals/wibo/releases/download/1.3.0/$W; chmod +x wibo; }
if [ ! -d stl ]; then
  rm -rf gcc; git clone -q --depth 1 --filter=blob:none --sparse -b releases/gcc-2.95.2 https://github.com/gcc-mirror/gcc.git gcc 2>/dev/null
  git -C gcc sparse-checkout set libstdc++; cp -R gcc/libstdc++ stl.tmp; rm -rf gcc
  python3 -I - stl.tmp <<'P'
import re,sys
d=sys.argv[1]
def edit(f,fn):
    t=open(d+f).read();n=fn(t);assert n!=t,f;open(d+f,'w').write(n)
# As seen in the game: every non-empty allocation goes to malloc, the 16 free lists remain.
edit('/stl/stl_alloc.h',lambda t:t.replace('_MAX_BYTES = 128','_MAX_BYTES = 0').replace('_NFREELISTS = _MAX_BYTES/_ALIGN','_NFREELISTS = 16'))
# As seen in the game: destroy loops compare with <, not !=.
edit('/stl/stl_construct.h',lambda t:t.replace('__first != __last; ++__first','__first < __last; ++__first'))
# Not needed here and would require the real iostream headers.
edit('/std/bastring.cc',lambda t:t[:t.index('#include <iostream.h>')]+t[t.rindex('} // extern "C++"'):])
# The free list is defined once, elsewhere.
def fl(t):
    i=t.index('__default_alloc_template<__threads, __inst> ::_S_free_list');k=t.index('= {',i);e=t.index('};',k);return t[:k]+';'+t[e+2:]
edit('/stl/stl_alloc.h',fl)
P
  mv stl.tmp stl
fi
echo "ready: $L"

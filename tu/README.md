# Translation units

Large functions in this game are mostly inlined C++ classes and STL templates, so they need shared headers and a
whole translation unit instead of one C file per function.

    tu/tools/setup.sh                       # compiler, wibo, libstdc++ headers -> .local/tu (git-ignored)
    cp <disc>/SLES_509.06 .local/           # or set GAME_ELF
    tu/tools/build.sh tu_0034E698.cpp       # prints the path of the .o
    python3 tu/tools/verify.py .local/tu/tu_0034E698.o __12GrassManager func_0034E698

`verify.py OBJ SYMBOL_PREFIX func_XXXXXXXX` compares every word, branch, relocation target and string with the game.

| function | symbol prefix | instructions |
|---|---|---|
| `func_0034E698` | `__12GrassManager` | 7445 |
| `func_0035EED0` | `_M_insert_aux__t6vector2Z5Batch` | 798 |
| `func_00360650` | `__as__5Batch` | 222 |
| `func_001D9A90` | `insert__t6vector2Z5Index` | 177 |

- `include/resource_cache.h`: name -> handle cache at `0x4262D0`, inlined in many other large functions.
- `include/packet.h`: ref-counted draw packets and the packet ring.
- `shim/`: minimal C headers for the STL.

## Notes

- Compiler: SN ee-gcc 2.95.3 build 114 with its own assembler, `ps2eeas.exe`. GNU `as.exe`, which `ee-gcc.exe`
  runs by default, leaves out some `nop`s.
- STL: g++ 2.95.2's, with the small changes `setup.sh` makes to fit the game's code.
- Class, field and method names are guesses. Other helper splits give the same bytes.
- Re-run `verify.py` after editing a header: even a helper that emits no code can move stack slots.

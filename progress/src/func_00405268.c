extern s32 *D_0049E564;
extern s32 *D_0049E56C;

void func_00405268(s32 a, s32 b, s32 c) {
    s32 off = a * 8;
    if (a < 0) a = (s32)D_0049E564;
    else a = (s32)D_0049E56C;
    off += a;
    *(s32 *)off = b;
    *(s32 *)(off + 4) = c;
}

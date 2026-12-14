extern f32 func_0023BC60(void *);
extern s32 func_0023BDE0(f32, f32);

s32 func_0025A308(void *arg0, void *arg1, f32 fparg0) {
    s32 temp16;
    s32 var2;

    var2 = 1;
    temp16 = *(s32 *)((char *)arg1 + 0xD8);
    if (temp16 == 1) {
        var2 = 0;
        if (func_0023BDE0(func_0023BC60(arg1), fparg0) != temp16) {
            var2 = 1;
        }
    }
    return var2;
}

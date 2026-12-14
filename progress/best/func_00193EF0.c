extern void func_001D4040(void *, const char *);
extern s32 func_001E38C8(s32, void *);
extern void func_001E3D10(s32, void *, s32);
extern void func_001E33C8(s32, void *, s32);
extern const char D_00471750[];
void func_00193EF0(s32 arg0, s32 arg1) {
    s32 buf[4];
    s32 buf2[4];
    s32 *p2 = buf2;
    s32 id;
    s32 id2;
    s32 id3;
    s32 id4;
    id = func_001E4280();
    func_001D4040(buf, D_00471750);
    if ((func_001E38C8(id, buf) ^ 1) != 0) {
        id2 = func_001E4280();
        func_001D4040(p2, D_00471750);
        func_001E3D10(id2, p2, 0);
        id3 = func_001E4280();
        func_001D4040(p2, D_00471750);
        func_001E33C8(id3, p2, 0);
    }
    id4 = func_001E4280();
    func_001D4040(buf, D_00471750);
    func_001E3D10(id4, buf, arg1);
}

extern s32 func_001CE2F8(void *);
extern void *func_001D2488(void *, void *);
extern s32 func_001D24B8(void *, s32, s32, void *);
extern void *func_003A4BF0(void *, s32);
extern s32 func_003A4C98(void *, s32);
extern void *func_003A4DE8(void *, s32);
extern void *func_003A4E40(void *, s32);
extern void *func_003A4EA0(void *);
extern u8 D_00487910[];
extern u8 D_00487918[];

void *func_00390D98(void *arg0, void *arg1, s32 arg2) {
    void *buf;
    s32 r1, r2, r3, r4;
    
    // Force larger frame
    u8 frame_pad[0x50];
    
    func_001D2488(&buf, arg1);
    r1 = func_003A4C98(&buf, arg2);
    if (r1 != -1) {
        r2 = func_001CE2F8(&buf);
        r3 = func_001D24B8(&buf, r1, r2, D_00487910);
        if (r3 != -1) {
            r4 = func_001D24B8(&buf, r3, r2, D_00487918);
            if (r4 != -1) {
                func_003A4E40(&buf, r4);
                func_003A4DE8(&buf, r3 + 1);
                func_001D2488(arg0, &buf);
                func_003A4BF0(&buf, 2);
                return arg0;
            }
        }
    }
    func_003A4EA0(&buf);
    func_001D2488(arg0, &buf);
    func_003A4BF0(&buf, 2);
    return arg0;
}

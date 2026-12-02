typedef struct { s32 unk0; s32 unk4; s32 unk8; } S;
extern void func_002B5608(S*);
extern char *func_002B53F8(s32);
extern s32 func_002B1FC0(s32);
extern void func_003F931C(void*, void*, s32);
extern s32 func_003FA9B8(char*);
extern s32 func_00406EA8(char*, s32);
extern void func_003F9698(char*, ...);
extern char D_0047EAB8[], D_0047EAF0[];
s32 func_002B54B8(S *arg0, s32 arg1) {
    s32 ok = 0;
    char *file;
    s32 len;
    s32 buf;
    s32 fd;
    if (arg0->unk4 != 0) func_002B5608(arg0);
    file = func_002B53F8(arg1);
    len = func_003FA9B8(file) + 1;
    buf = func_002B1FC0(len);
    arg0->unk8 = buf;
    func_003F931C((void*)buf, file, len);
    fd = func_00406EA8(file, 0x603);
    if (fd >= 0) {
        func_003F9698(D_0047EAB8, fd, file);
        arg0->unk0 = fd;
        arg0->unk4 = 1;
        ok = 1;
    }
    if (!ok) func_003F9698(D_0047EAF0, file);
    return ok;
}

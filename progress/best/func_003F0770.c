extern void *func_0026C578(void);
extern void *func_0026C570(void *);
extern s32 func_003F0768(s32 *);

struct Glob_003F0770 {
    u32 pad0;
    u32 pad1;
    u32 field0x8;
    u32 field0xC;
};

struct SubObj_003F0770 {
    u32 pad[6];
    s16 off;
    u16 padb;
    s32 (*fn)(void *, void *);
};

void func_003F0770(s32 *arg0) {
    if (*arg0 != 0) return;
    if (((struct Glob_003F0770 *)func_0026C578())->field0xC != 1) return;
    if (((struct Glob_003F0770 *)func_0026C578())->field0x8 == 0) goto skip;
    {
        struct Glob_003F0770 *g = (struct Glob_003F0770 *)func_0026C578();
        void *ptr = g->field0x8;
        void *obj = *(void **)ptr;
        struct SubObj_003F0770 *o = obj;
        o->fn((void *)((char *)ptr + o->off), ptr);
    }
skip:
    func_0026C570(func_0026C578());
    func_003F0768(arg0);
}

extern void func_0040AF58(void);
extern void func_0040AFA0(void);
extern char *D_00428F24;

void func_002C39D8(char *arg0) {
    char *old;
    func_0040AF58(); old=D_00428F24; D_00428F24=NULL; func_0040AFA0();
    if (old != NULL) {
        if (old == arg0) {
            char *vt=*(char **)old;
            s16 off=*(s16*)(vt+0x40);
            s32 (*fn)(void *)=*(s32(**)(void*))(vt+0x44);
            fn(old + off);
        } else {
            char *vt=*(char **)old;
            s16 off=*(s16*)(vt+0x18);
            void (*fn_old)(void *)=*(void(**)(void*))(vt+0x1C);
            fn_old(old+off);
            if (arg0 != NULL) {
                char *vt=*(char **)arg0;
                s16 off=*(s16*)(vt+0x10);
                s32 (*fn_new)(void *)=*(s32(**)(void*))(vt+0x14);
                fn_new(arg0+off);
            }
        }
    }
    func_0040AF58(); D_00428F24=arg0; func_0040AFA0();
}

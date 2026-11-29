extern s32 func_00297500(void);
extern s32 func_002971F8(s32);
extern s32 func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern s32 func_001E3EC0(s32, void *, s32);
extern s32 func_00262838(void);
extern s32 func_002623F0(s32, void *);
extern void func_00110F50(void *);
extern void func_00111148(void *);
extern char D_004448F8[];
extern char D_00444908[];
extern char D_00445DA8[];

#define RUN(N) if((*(s32**)((u8*)arg0+0x14))[N]){s32 h=func_001E4280();func_001D4040(key,D_004448F8);func_001E3EC0(h,key,(*(s32**)((u8*)arg0+0x14))[N]);{s32 h=func_00262838();func_001D4040(key,D_00445DA8);func_002623F0(h,key);}}

void func_00110DE8(void *arg0)
{
    s32 key[4];
    s32 h;

    switch (func_002971F8(func_00297500())) {
    case 7:
        RUN(0);
        break;
    case 1:
        RUN(1);
        break;
    case 2:
        func_00110F50(arg0);
        break;
    case 3:
        func_00111148(arg0);
        break;
    }

    h = func_001E4280();
    func_001D4040(key, D_00444908);
    func_001E3EC0(h, key, 0);
}

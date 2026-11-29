extern s32 func_00194C40(void);
extern s32 func_00193BE0(s32);
extern void **func_00201350(void);
extern s32 func_001E4280(void);
extern void func_001D4040(void *, const void *);
extern s32 func_001E3650(s32, void *);
extern s32 func_001E38C8(s32, void *);
extern s32 func_001E38F0(s32, void *);
extern s32 func_001E3598(s32, void *);
extern void func_003FA310(void *, const void *, s32);
extern void *func_002AD408(s32);
extern s32 func_00166E48(void *);
extern s32 func_001D5F70(void);
extern s32 func_001D5EB0(s32, s32, s32);
extern s32 func_00165540(void *, s32);
extern void func_001670D8(s32, s32, s32, void *, s32, s32);
extern void func_001C5CE0(void *, void *, void *);
extern void func_00155DB0(void *, void *, void *);
extern void func_0021E4F0(s32);
extern void func_00165B58(void *, void *);
extern void func_00165E08(void *, void *);
extern void *func_001D31F8(s32);
extern void func_002B2028(void *, void *);

extern char D_0044ECE8[], D_0044F5E0[], D_0044F5F8[], D_0044F610[], D_0044F040[], D_0044EA80[];
extern void *D_00426294;
extern s32 D_0040E618[];

typedef struct { s32 begin, end, cap; } VecI; /* note: begin/end are pointers in reality */

void func_00165020(void *arg0, s32 arg1) {
    /* best-effort reconstruction; vector append + string scratch */
    char name[16];
    char scratch[256];
    void *list;      /* string vector sp0..sp8 */
    s32 numcars, i, playerTypeCount, difficulty, sp68, sp60, sp50, sp40[4];
    s32 flag30;
    void *temp4;
    s32 *a;
    void *cars;      /* arg0 + 0x88 */
    s32 sp50val;

    (void)list; (void)sp40; (void)scratch;

    flag30 = 0;
    if (func_00193BE0(func_00194C40()) != 0) {
        *(f32 *)func_00201350()[0] = 90.0f;
    }

    sp68 = -1;
    /* scratch buffers */
    {
        s32 sp0 = 0, sp4 = 0, sp8 = 0;
        (void)sp0; (void)sp4; (void)sp8;
    }

    numcars = 0;
    {
        s32 tmp = func_001E4280();
        func_001D4040(name, D_0044ECE8);
        numcars = func_001E3650(tmp, name);
    }

    /* find human player car index */
    i = 0;
    sp68 = -1;
    while (i < numcars) {
        func_003FA310(scratch, D_0044F5E0, i);
        {
            s32 tmp = func_001E4280();
            func_001D4040(name, scratch);
            if (func_001E3650(tmp, name) == 1) { sp68 = i; break; }
        }
        i++;
    }

    difficulty = 3;
    {
        s32 tmp = func_001E4280();
        func_001D4040(name, D_0044F5F8);
        if (func_001E38C8(tmp, name) != 0) {
            s32 tmp2 = func_001E4280();
            func_001D4040(scratch, D_0044F5F8);
            difficulty = func_001E3650(tmp2, scratch);
        }
    }

    cars = (void *)((u8 *)arg0 + 0x88);
    for (i = 0; i < numcars; i++) {
        func_003FA310(scratch, D_0044F5E0, i);
        {
            s32 tmp = func_001E4280();
            func_001D4040(scratch, scratch); /* placeholder */
            func_001D4040(name, scratch);
            (void)func_001E3650(tmp, name);
        }
    }
    (void)arg1; (void)cars; (void)temp4; (void)a; (void)sp60; (void)sp50; (void)sp50val; (void)flag30; (void)difficulty; (void)func_001E38F0; (void)func_001E3598; (void)func_001D5F70; (void)func_001D5EB0; (void)func_00165540; (void)func_001670D8; (void)func_001C5CE0; (void)func_00155DB0; (void)func_0021E4F0; (void)func_00165B58; (void)func_00165E08; (void)func_001D31F8; (void)func_002B2028; (void)D_0040E618; (void)D_00426294; (void)D_0044F040; (void)D_0044F610; (void)D_0044EA80; (void)func_00166E48; (void)func_002AD408;
}

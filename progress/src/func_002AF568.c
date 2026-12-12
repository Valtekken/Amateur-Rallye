extern void *func_003FA760(void *, void *);
extern s32 func_003FA9B8(void *);
extern char *func_002AEE70(char *, void *);
extern unsigned char *func_002AEEB8(char *, void *);
extern char D_0047D9E0[];
extern char D_0047D9E8[];

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} S0;

typedef struct {
    char *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} S1;

typedef struct { s32 v; } __attribute__((packed)) U32;

char *func_002AF568(void *arg0, S1 *arg1) {
    char *t2;
    char *s0;
    char *s4;
    s32 len;
    s32 sp0;

    t2 = (char *)((s32)arg0 - ((S0 *)arg0)->unk4 + 0xD);
    arg1->unk0 = t2;
    if (func_003FA760(t2, D_0047D9E0) != 0) {
        if (func_003FA760(arg1->unk0, D_0047D9E8) != 0) {
            if (arg1->unk0[0] != 0x7A) {
                return 0;
            }
        }
    }

    len = func_003FA9B8(arg1->unk0);
    s4 = arg1->unk0 + len;
    s0 = s4 + 1;
    if (func_003FA760(arg1->unk0, D_0047D9E8) == 0) {
        arg1->unk4 = ((U32 *)s0)->v;
        s0 = s4 + 5;
    } else {
        arg1->unk4 = 0;
    }

    s0 = (char *)func_002AEEB8(func_002AEE70(s0, &arg1->unk8), &arg1->unkC);
    arg1->unk10 = (u8)*s0;
    s0++;
    if (arg1->unk0[0] == 0x7A) {
        s0 = (char *)((s32)func_002AEE70(s0, &sp0) + sp0);
    }
    return s0;
}

extern s32 func_001D4010(void *);
extern void func_001D4810(void *, s32);
extern void func_001E2460(void *, s32);
extern void func_001E2470(void *, char *, void *);
extern void func_001E2510(void *, char *, void *);
extern void func_001E28F8(void *, char *, void *);
extern void func_003FA310(char *, const char *, s32);

extern char D_00477088[];
extern char D_00477098[];
extern char D_004770B0[];
extern char D_004770C8[];
extern char D_004770E0[];
extern char D_004770F8[];

typedef struct {
    s32 *ptr;
    s32 bit;
} BitCur;

typedef struct {
    u8 pad0[8];
    s32 count;
    s32 *unkC;
    u8 pad10[8];
    s32 *unk18;
    u8 pad1C[8];
    s32 *unk24;
    u8 pad28[8];
    s32 *unk30;
    u8 pad34[8];
    s32 *unk3C;
    u8 pad40[8];
    BitCur cur;
} Obj;

void func_001E90E8(Obj *arg0) {
    char buf[0x100];
    char extra[80];
    s32 sp150;
    s32 sp100;
    s32 sp154;
    s32 i;

    func_001E2460(&sp150, 0);
    i = 0;
    if (arg0->count > 0) {
        do {
            func_003FA310(buf, D_00477088, i);
            func_001E28F8(&sp150, buf, &arg0->unkC[i]);
            func_003FA310(buf, D_00477098, i);
            func_001E2510(&sp150, buf, &arg0->unk18[i]);
            func_003FA310(buf, D_004770B0, i);
            func_001E2510(&sp150, buf, &arg0->unk30[i]);
            func_003FA310(buf, D_004770C8, i);
            func_001E2510(&sp150, buf, &arg0->unk24[i]);
            func_003FA310(buf, D_004770E0, i);
            sp100 = 0;
            func_001E28F8(&sp150, buf, &sp100);
            func_001D4810(&arg0->unk3C[i], func_001D4010(&sp100));
            func_003FA310(buf, D_004770F8, i);
            sp154 = 0;
            func_001E2470(&sp150, buf, &sp154);

            {
                s32 off = i + arg0->cur.bit;
                s32 word = off / 32;
                s32 rem = off - (word * 32);
                arg0->cur.ptr += word;
                if (rem < 0) {
                    rem += 32;
                    arg0->cur.ptr -= 1;
                }
                arg0->cur.bit = rem;
            }
            if (sp154 != 0) {
                *arg0->cur.ptr |= (1 << arg0->cur.bit);
            } else {
                *arg0->cur.ptr &= ~(1 << arg0->cur.bit);
            }
            i++;
        } while (i < arg0->count);
    }
}

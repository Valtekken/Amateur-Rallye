extern void *func_00193B60(void);
extern s32 func_001918C0(void *);
extern void *D_002AD5A8(s32);
extern int func_003FA310(char *, const char *, ...);
extern void func_001D4040(char *, const char *);
extern s32 func_001E4280(void);
extern void func_001E3EC0(s32, void *, s32);

extern char D_0044F040[];
extern char D_0046F9E0[];
extern char D_0046F9F8[];

typedef struct {
    u8 pad0[0x14];
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    char **unk24;
    char **unk28;
    char **unk2C;
    s32 unk30;
} Obj;

typedef struct {
    u8 pad0[0x50];
    void *unk50;
} Arg1;

void func_00180FB0(Obj *self, Arg1 *arg1) {
    char buf[0x20];
    s32 n;
    s32 i;
    char **arr;

    {
        u64 *w = (u64 *)((u8 *)arg1->unk50 + 0x70);
        f32 *dst = &self->unk18;
        f32 *src;
        *w &= 0xFFFFFFFEFFFFFFFFULL;
        src = (f32 *)((u8 *)arg1->unk50 + 0x50);
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }

    n = func_001918C0(func_00193B60());
    self->unk30 = n;

    arr = (char **)D_002AD5A8(n * 4);
    if (n != 0) {
        s32 k = n - 1;
        char **p = arr;
        s32 end = -1;
        do {
            *p = 0;
            k--;
            p++;
        } while (k != end);
    }
    self->unk28 = arr;

    n = self->unk30;
    arr = (char **)D_002AD5A8(n * 4);
    if (n != 0) {
        s32 k = n - 1;
        char **p = arr;
        s32 end = -1;
        do {
            *p = 0;
            k--;
            p++;
        } while (k != end);
    }
    self->unk2C = arr;

    n = self->unk30;
    arr = (char **)D_002AD5A8(n * 4);
    if (n != 0) {
        s32 k = n - 1;
        char **p = arr;
        s32 end = -1;
        do {
            *p = 0;
            k--;
            p++;
        } while (k != end);
    }
    self->unk24 = arr;

    for (i = 0; i < self->unk30; i++) {
        func_003FA310(buf, D_0044F040, i);
        func_001D4040(self->unk2C[i], buf);
        func_003FA310(buf, D_0046F9E0, i);
        func_001D4040(self->unk24[i], buf);
        func_003FA310(buf, D_0046F9F8, i);
        func_001D4040(self->unk28[i], buf);
        func_001E3EC0(func_001E4280(), self->unk24[i], -1);
    }

    self->unk14 = self->unk14 * self->unk14;
}

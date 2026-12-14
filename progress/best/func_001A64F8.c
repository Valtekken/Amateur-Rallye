extern void *func_00193B60(void);
extern s32 func_001918C0(void *);
extern s32 func_00191908(void *);
extern void *D_002AD5A8(s32);
extern int func_003FA310(char *, const char *, ...);
extern void func_001D4040(char *, const char *);
extern s32 func_001E4280(void);
extern void func_001E3EC0(s32, void *, s32);
extern void *func_001FDE60(void);
extern s32 func_001FDBA8(void *, void *);
extern void func_003F9698(char *);
extern void func_0021E4F0(void *);

extern char D_0044F040[];
extern char D_00472668[];
extern char D_004727A0[];
extern char D_00472828[];
extern u8 D_0048E1C0[];
extern u8 D_0048E1C8[];

typedef struct {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1C;
    char **unk20;
    char **unk24;
    u8 pad28[4];
    s32 unk2C;
    s32 *unk30;
    s32 *unk34;
    s32 *unk38;
    s32 *unk3C;
    s32 unk40;
    s32 unk44;
} Obj;

void func_001A64F8(Obj *self, void *arg1) {
    char buf[0x40];
    s32 n;
    s32 i;
    s32 count;
    char **arr;

    n = func_001918C0(func_00193B60());
    self->unk2C = n;

    arr = (char **)D_002AD5A8(n * 4);
    count = n - 1;
    if (n != 0) {
        char **p = arr;
        s32 k = count;
        s32 end = -1;
        do { *p = 0; k--; p++; } while (k != end);
    }
    self->unk20 = arr;

    n = self->unk2C;
    arr = (char **)D_002AD5A8(n * 4);
    count = n - 1;
    if (n != 0) {
        char **p = arr;
        s32 k = count;
        s32 end = -1;
        do { *p = 0; k--; p++; } while (k != end);
    }
    self->unk24 = arr;

    n = self->unk2C;
    self->unk30 = (s32 *)D_002AD5A8(n * 4);
    n = self->unk2C;
    self->unk34 = (s32 *)D_002AD5A8(n * 4);
    n = self->unk2C;
    self->unk38 = (s32 *)D_002AD5A8(n * 4);
    n = self->unk2C;
    self->unk3C = (s32 *)D_002AD5A8(n * 4);

    self->unk44 = func_00191908(func_00193B60());

    i = 0;
    if (self->unk2C > 0) {
        do {
            func_003FA310(buf, D_0044F040, i);
            func_001D4040(self->unk20[i], buf);
            func_003FA310(buf, D_00472668, i);
            i++;
            func_001D4040(self->unk24[i - 1], buf);
            func_001E3EC0(func_001E4280(), self->unk24[i - 1], 1);
            self->unk3C[i - 1] = 0;
            self->unk34[i - 1] = 0;
            self->unk38[i - 1] = 0;
            self->unk30[i - 1] = 0;
        } while (i < self->unk2C);
    }

    self->unk18 = func_001FDBA8(func_001FDE60(), D_0048E1C0);
    self->unk1C = func_001FDBA8(func_001FDE60(), D_0048E1C8);

    if ((self->unk1C == 0) || (self->unk18 == 0)) {
        func_003F9698(D_004727A0);
        func_0021E4F0(arg1);
        return;
    }
    func_003F9698(D_00472828);
}

typedef struct {
    s32 unk0;
    void *unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 unk14[0x400];
    s32 unk414;
    s32 unk418;
    s32 unk41C;
} S_0049FF80;

typedef struct {
    s32 unk0;
    s32 unk4;
} S_00407A18_ret;

typedef struct { u64 a; u64 b; u64 c; u64 d; } Block32;
typedef struct { u64 a; u64 b; u64 c; u64 d; } __attribute__((packed)) UBlock32;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} SemaParam;

extern s32 CreateSema_2(SemaParam *);
extern s32 DeleteSema_2(s32);
extern s32 SignalSema_2(s32);
extern s32 WaitSema_2(s32);
extern void func_004055A0(void *, s32);
extern s32 func_00405E90(void *, s32, s32, void *, s32, void *, s32, s32, s32);
extern S_00407A18_ret *func_00406698(void);
extern void func_00406B18(s32);
extern void func_00406B48(void);
extern void func_00406C18(void);

extern s32 D_00441128[];
extern s32 D_004411A8;
extern s32 D_004411B4;
extern s32 *D_0049FF44;
extern S_0049FF80 D_0049FF80;
extern s32 D_004A0BC0;
extern s32 D_004A0C10;
extern u8 D_004A1240[];

s32 func_00407A18(s32 arg0, s32 arg1, void *arg2) {
    S_00407A18_ret *ret;
    s32 sema;
    SemaParam sp10;
    s32 sp30;
    s32 one;
    s32 i;
    s32 res;
    s32 tmp;

    one = 1;
    ret = func_00406698();
    func_00406B18(5);
    D_0049FF44 = (s32 *)arg2;
    if (D_004411A8 == 0) {
        func_00406C18();
    }
    if (ret == 0) goto fail;
    if (ret->unk4 == 0) goto fail;
    D_0049FF80.unk414 = 0;
    D_0049FF80.unk418 = 0;

    if (arg1 == 2) {
        *(s32 *)arg2 = *(s32 *)((u32)&D_004A0C10 | 0x20000000);
        func_00406B48();
        return 0;
    }
    if (arg1 < 3) {
        if (arg1 == one) {
            WaitSema_2(D_004411B4);
            if (D_00441128[0] != -1) {
                i = 0;
            } else {
                i = 1;
                while (i < 32) {
                    if (D_00441128[i] != -1) break;
                    i++;
                }
            }
            if (i == 32) {
                *D_0049FF44 = 0;
            } else {
                *D_0049FF44 = 1;
            }
            SignalSema_2(D_004411B4);
            func_00406B48();
            return 0;
        }
    } else if (arg1 == 3) {
        *(s64 *)arg2 = *(s64 *)((u32)&D_004A0C10 | 0x20000000);
        func_00406B48();
        return 0;
    }

    D_0049FF80.unk10 = arg1;
    D_0049FF80.unkC = ret->unk0;
    if (arg2 == 0) {
        D_0049FF80.unk41C = 0;
    } else {
        D_0049FF80.unk41C = 0x400;
        if (((u32)arg2 | (u32)D_0049FF80.unk14) & 7) {
            UBlock32 *src = (UBlock32 *)arg2;
            UBlock32 *dst = (UBlock32 *)D_0049FF80.unk14;
            UBlock32 *end = src + 32;
            do {
                *dst++ = *src++;
            } while (src != end);
        } else {
            Block32 *src = (Block32 *)arg2;
            Block32 *dst = (Block32 *)D_0049FF80.unk14;
            Block32 *end = src + 32;
            do {
                *dst++ = *src++;
            } while (src != end);
        }
    }

    sp10.unk8 = 0;
    sp10.unk4 = 1;
    sp10.unk14 = 0;
    sema = CreateSema_2(&sp10);
    D_0049FF80.unk4 = &sp30;
    D_0049FF80.unk8 = 4;
    D_0049FF80.unk0 = sema;
    func_004055A0(&D_0049FF80, 0x420);
    res = func_00405E90(D_004A1240, 5, 0, &D_0049FF80, 0x420, &D_004A0BC0, 4, 0, 0);
    if (res < 0) {
        DeleteSema_2(sema);
        func_00406B48();
        return -11;
    }
    tmp = *(s32 *)((u32)&D_004A0BC0 | 0x20000000);
    func_00406B48();
    if (tmp == 0) {
        DeleteSema_2(sema);
        return -11;
    }
    WaitSema_2(sema);
    DeleteSema_2(sema);
    return sp30;

fail:
    func_00406B48();
    return -9;
}

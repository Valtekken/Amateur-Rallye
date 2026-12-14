extern void func_001F4A08(void *, void *);
extern void func_001F4A50(void *, void *);
extern void func_001F4AA0(void *, void *);
extern void func_001F4BD8(void *, void *);
extern void func_001F4C20(void *, void *);
extern void func_001F4C68(void *, void *);
extern void func_001F4D28(void *, void *);
extern void func_001F4DF0(void *, void *);
extern void func_001F4E38(void *, void *);
extern void func_003F9698(char *);

extern char D_004774D8[];
extern char D_00477860[];

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} D262B0_t;
extern D262B0_t D_004262B0;

typedef struct VTable {
    u8 pad0[0x10];
    s16 off10; s16 pad12;
    void *(*fn10)(void *);
    s16 off18; s16 pad1a;
    void *(*fn18)(void *);
    s16 off20; s16 pad22;
    void *(*fn20)(void *);
    s16 off28; s16 pad2a;
    void *(*fn28)(void *);
    s16 off30; s16 pad32;
    void *(*fn30)(void *);
    s16 off38; s16 pad3a;
    void *(*fn38)(void *);
    s16 off40; s16 pad42;
    void *(*fn40)(void *);
    s16 off48; s16 pad4a;
    void *(*fn48)(void *);
    s16 off50; s16 pad52;
    void *(*fn50)(void *);
} VTable;

typedef struct Obj {
    struct Obj *child;
    struct Obj *next;
    u8 pad8[0x8];
    VTable *vt;
} Obj;

void func_001F4788(void *arg0, Obj *arg1) {
    void *v0;
    void *v1;
    void *v2;
    void *v3;
    void *v4;
    void *v5;
    void *v6;
    void *v7;
    void *v8;
    VTable *vt;

    vt = arg1->vt;
    v0 = vt->fn10((u8 *)arg1 + vt->off10);
    vt = arg1->vt;
    v1 = vt->fn18((u8 *)arg1 + vt->off18);
    vt = arg1->vt;
    v2 = vt->fn20((u8 *)arg1 + vt->off20);
    vt = arg1->vt;
    v3 = vt->fn28((u8 *)arg1 + vt->off28);
    vt = arg1->vt;
    v4 = vt->fn30((u8 *)arg1 + vt->off30);
    vt = arg1->vt;
    v5 = vt->fn38((u8 *)arg1 + vt->off38);
    vt = arg1->vt;
    v6 = vt->fn40((u8 *)arg1 + vt->off40);
    vt = arg1->vt;
    v7 = vt->fn48((u8 *)arg1 + vt->off48);
    vt = arg1->vt;
    v8 = vt->fn50((u8 *)arg1 + vt->off50);

    if (v0) {
        func_001F4A08(arg0, v0);
    } else if (v1) {
        func_001F4A50(arg0, v1);
    } else if (v2) {
        func_001F4AA0(arg0, v2);
    } else if (v3) {
        func_001F4BD8(arg0, v3);
    } else if (v4) {
        func_001F4C20(arg0, v4);
    } else if (v5) {
        func_001F4C68(arg0, v5);
    } else if (v6) {
        func_001F4D28(arg0, v6);
    } else if (v7) {
        func_001F4DF0(arg0, v7);
    } else if (v8) {
        func_001F4E38(arg0, v8);
    }

    if (arg1->child != 0) {
        Obj *cur;
        func_003F9698(D_00477860);
        D_004262B0.unkC = D_004262B0.unkC + 1;
        cur = arg1->child;
        while (cur != 0) {
            func_001F4788(arg0, cur);
            cur = cur->next;
        }
        D_004262B0.unkC = D_004262B0.unkC - 1;
        func_003F9698(D_004774D8);
    }
}

extern s32 *func_002B4AD8(void);
extern s32 func_00151930(void *);
extern void *func_00151A28(void *, void *, s32, void *, s32);
extern s32 func_002FD7A0(s32);
extern void func_002F84F0(void *, s32, void *, s32, s32, s32, s32, s32);
extern void func_002F9C80(s32, s32 *);
extern void func_00152720(void *, void *, s32);
extern void func_002B2028(void *);
extern s32 func_003FA9B8(void *);

extern u32 D_0040E618[];
extern u32 D_0040E658[];
extern char D_00484658[];
extern char D_004846A0[];

typedef struct {
    void *str;
    s32 refs;
} Entry;

typedef struct {
    s32 *map;
    s32 unk4;
    s32 unk8;
    s32 *reverse;
    s32 unk10;
    s32 unk14;
    s32 *begin;
    s32 *end;
    s32 *cap;
    Entry *entries;
    s32 unk28;
    s32 unk32;
    s32 count;
    s32 unk40;
    s32 *unk0;
    s32 *unkC;
    void *unk24;
} Registry;

extern Registry D_004262D0;

static inline void drop_ptr(void *ptr) {
    u32 *p = (u32 *)ptr - 4;
    if (--p[2] == 0) {
        if (p[1] + 16)
            func_002B2028(p);
        else {
            p[0] = D_0040E618[-1];
            D_0040E618[-1] = (u32)p;
        }
    }
}

static inline void *copy_ptr(void *ptr) {
    u32 *p = (u32 *)ptr - 4;
    if (p[3])
        return (void *)func_00151930(p);
    p[2]++;
    return ptr;
}

static inline void entry_init(Entry *e) {
    u32 v;
    if (D_0040E658[3]) {
        v = func_00151930(D_0040E658);
    } else {
        D_0040E658[2]++;
        v = (u32)((u8 *)D_0040E658 + 0x10);
    }
    e->str = (void *)v;
    e->refs = 0;
}

static inline void entry_assign(Entry *dst, const Entry *src) {
    if (src != dst) {
        drop_ptr(dst->str);
        dst->str = copy_ptr(src->str);
    }
    dst->refs = src->refs;
}

static inline void vec_append(s32 **v, s32 *value) {
    if (v[1] != v[2]) {
        if (v[1])
            *v[1] = *value;
        v[1]++;
    } else {
        func_00152720(v, v[1], (void *)value);
    }
}

s32 *func_002FD7D0(s32 *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0) {
    volatile char pad[0x10];
    void *sp20 = NULL;
    s32 var_3;
    void *var_16 = NULL;
    void *var_6;
    s32 temp_16;
    void **temp_2;
    void *temp_3;
    s32 (*temp_5)(void *, void *);
    s32 temp_4;
    u32 *temp_3_u32;
    s32 temp_2_3;

    temp_2 = func_002B4AD8();
    temp_3 = *temp_2;
    temp_3_u32 = (u32 *)temp_3;
    temp_5 = (s32 (*)(void *, void *))((u8 *)temp_2 + temp_3_u32[12]);
    temp_5 = temp_5((u8 *)temp_2 + temp_3_u32[12], (void *)temp_5);

    if (D_0040E658[3]) {
        var_3 = func_00151930(D_0040E658);
    } else {
        var_3 = (s32)((u8 *)D_0040E658 + 0x10);
        D_0040E658[2]++;
    }
    *(s32 *)(&sp20) = var_3;

    var_16 = NULL;
    func_00151A28(&sp20, NULL, 0xFFFFFFFF, temp_5, func_003FA9B8(temp_5));

    temp_4 = *arg2;
    if (temp_4 >= 0) {
        Registry *r = &D_004262D0;
        s32 *p = &r->map[temp_4];
        Entry *e = r->entries + *p;
        if (--e->refs == 0) {
            s32 oldid = temp_4;
            s32 last = r->count - 1;
            s32 idx = r->map[temp_4];
            r->count = last;
            if (idx != last) {
                Entry *dst = r->entries + idx;
                s32 moved = r->reverse[last];
                Entry *src = r->entries + last;
                entry_assign(dst, src);
                r->map[moved] = idx;
                r->reverse[idx] = moved;
            }
            {
                Entry *dst2 = &r->entries[r->count];
                Entry temp;
                entry_init(&temp);
                entry_assign(dst2, &temp);
                drop_ptr(temp.str);
            }
            vec_append(&r->begin, &oldid);
            *arg2 = -1;
        }
    }

    func_00151A28(&sp20, NULL, 0, var_16, func_003FA9B8(var_16));
    func_00151A28(&sp20, NULL, 0, &D_004846A0, func_003FA9B8(&D_004846A0));

    temp_16 = func_002FD7A0(arg1);

    temp_2_3 = *(s32 *)(&sp20);
    if (temp_2_3 == NULL) {
        var_6 = D_00484658;
    } else {
        *(s32 *)((u8 *)(&sp20) - 0x10) = 0;
        var_6 = &sp20;
    }

    func_002F84F0(&sp20, temp_16, var_6, arg3 == 0, arg4, arg5, arg6, arg7);

    if (arg_sp0 == 0) {
        func_002F9C80(temp_16, (s32 *)(&sp20));
    }

    *arg0 = temp_16;

    {
        u32 *pp = (u32 *)((u8 *)(&sp20) - 0x10);
        if (--pp[2] == 0) {
            if (pp[1] + 16)
                func_002B2028(pp);
            else {
                pp[0] = D_0040E618[-1];
                D_0040E618[-1] = (u32)pp;
            }
        }
    }

    temp_4 = *arg2;
    if (temp_4 >= 0) {
        Registry *r = &D_004262D0;
        s32 *p = &r->map[temp_4];
        Entry *e = r->entries + *p;
        s32 temp_refs = --e->refs;
        e->refs = temp_refs;
        if (temp_refs == 0) {
            s32 sp30 = temp_4;
            s32 temp_4_5 = r->unk32 - 1;
            u32 temp_18_2 = r->unk0[temp_4];
            r->unk32 = temp_4_5;
            if (temp_18_2 != temp_4_5) {
                void *temp_17 = (void *)((u8 *)r->unk24 + (temp_4_5 * 8));
                void *temp_16_2 = (void *)((u8 *)r->unk24 + (temp_18_2 * 8));
                u32 temp_20 = r->unkC[temp_4_5];
                if (temp_17 != temp_16_2) {
                    void *temp_5_4 = *(void **)temp_16_2;
                    void *temp_4_6 = (void *)((u8 *)temp_5_4 - 0x10);
                    u32 *temp_4_6_u32 = (u32 *)temp_4_6;
                    s32 temp_2_5 = --temp_4_6_u32[2];
                    temp_4_6_u32[2] = temp_2_5;
                    if (temp_2_5 == 0) {
                        if (temp_4_6_u32[1] + 16 != 0) {
                            func_002B2028(temp_4_6);
                        } else {
                            temp_5_4 = (void *)D_0040E618[-1];
                            D_0040E618[-1] = (u32)temp_4_6;
                        }
                    }
                    var_3 = *(void **)temp_17;
                    {
                        void *temp_4_9 = (void *)((u8 *)var_3 - 0x10);
                        if (*(s32 *)((u8 *)temp_4_9 + 0xC) == 0) {
                            s32 *temp_4_9_u32 = (s32 *)((u8 *)temp_4_9 + 0x8);
                            *temp_4_9_u32 = *temp_4_9_u32 + 1;
                        } else {
                            var_3 = (void *)func_00151930(temp_4_9);
                        }
                    }
                    *(void **)temp_16_2 = var_3;
                }
                *(u32 *)temp_16_2 = *(u32 *)temp_17;
                r->unk0[temp_20 * 4] = temp_18_2;
                r->unkC[temp_18_2 * 4] = temp_20;
            }
            {
                void *temp_16_3 = (void *)((u8 *)r->unk24 + (r->unk32 * 8));
                if (D_0040E658[3]) {
                    var_3 = func_00151930(D_0040E658);
                } else {
                    var_3 = (s32)((u8 *)D_0040E658 + 0x10);
                    D_0040E658[2]++;
                }
                *(void **)temp_16_3 = (void *)var_3;
                *(u32 *)((u8 *)temp_16_3 + 4) = 0;
            }
            {
                u32 *temp_4_10_u32 = (u32 *)((u8 *)(&sp20) - 0x10);
                s32 temp_2_7 = --temp_4_10_u32[2];
                temp_4_10_u32[2] = temp_2_7;
                if (temp_2_7 == 0) {
                    if (temp_4_10_u32[1] + 16 != 0) {
                        func_002B2028(temp_4_10_u32);
                    } else {
                        *(void **)(&sp20) = (void *)D_0040E618[-1];
                        D_0040E618[-1] = (u32)(&sp20);
                    }
                }
            }
            {
                void *temp_4_11 = (void *)((u8 *)r + 0x18);
                s32 *temp_5_6 = (s32 *)((u8 *)temp_4_11 + 4);
                if (*temp_5_6 != (s32)((u8 *)temp_4_11 + 8)) {
                    if (*temp_5_6 != NULL) {
                        **(s32 ***)temp_5_6 = sp30;
                    }
                    *temp_5_6 = (s32 *)((u8 *)*temp_5_6 + 4);
                } else {
                    func_00152720(temp_4_11, *temp_5_6, &sp30);
                }
            }
        }
        *arg2 = -1;
    }

    return arg0;
}

typedef struct V { s16 *begin; s16 *end; s16 *limit; } V;
extern V *func_002063F0(void *, s32, void *);
extern void func_00218A68(V *, s16 *, s16 *);

void func_00205CE0(void *arg0, s32 arg1) {
    s16 sp[3];
    V *r;
    s16 *a;
    s16 *b;
    r = func_002063F0(arg0, 0, (void *)&sp[2]);
    sp[0] = arg1;
    a = r->end;
    b = r->limit;
    if (a != b) {
        if (a != 0) *a = arg1;
        r->end = r->end + 1;
    } else {
        func_00218A68(r, a, &sp[0]);
    }
    *(s32 *)((u8 *)arg0 + 0x84) = *(s32 *)((u8 *)arg0 + 0x84) + 1;
}

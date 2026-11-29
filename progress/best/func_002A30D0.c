typedef struct {
    void *begin;
    void *end;
    void *capacity;
} Vector;

extern void *func_002B1FC0(s32 size);
extern void *func_003D2910(s32 size);
extern void func_002B2028(void *ptr);
extern void *func_00152D28(s32);
extern void func_003F93CC(void *dst, void *src, s32 size);

extern struct {
    void *unk_4;
    void *unk_0;
} D_0040E618;

void func_002A30D0(Vector *vec, void *insert_pos, void *elem) {
    register Vector *s2 = vec;
    register void *s3 = insert_pos;
    register void *s5 = elem;
    register void *s0;
    register void *s1;
    register s32 s4;
    void *end = s2->end;
    void *capacity = s2->capacity;
    void *begin;
    s32 num_elems;
    
    if (end != capacity) {
        if (end != NULL) {
            *(s32 *)end = *(s32 *)((u8 *)s3 - 4);
        }
        s2->end = (u8 *)end + 4;
        num_elems = ((u8 *)end - (u8 *)s3) / 4 * 4;
        s0 = *(void **)s5;
        func_003F93CC((u8 *)end - num_elems, s3, num_elems);
        *(void **)s3 = s0;
        return;
    }

    begin = s2->begin;
    num_elems = ((u8 *)end - (u8 *)begin) >> 2;
    s4 = num_elems ? num_elems * 2 : 1;
    s4 = s4 * 4;

    if (s4 != 0) {
        s1 = func_002B1FC0(s4);
        if (s1 == NULL) {
            s1 = func_003D2910(s4);
        }
    } else if (D_0040E618.unk_4 != NULL) {
        s1 = D_0040E618.unk_4;
        D_0040E618.unk_4 = *(void **)D_0040E618.unk_4;
    } else {
        s1 = func_00152D28(0);
    }

    begin = s2->begin;
    num_elems = (u8 *)s3 - (u8 *)begin;
    func_003F93CC(s1, begin, (num_elems >> 2) * 4);
    
    s0 = (u8 *)s1 + num_elems;
    if (s0 != NULL) {
        *(void **)s0 = *(void **)s5;
    }

    s0 = (u8 *)s0 + 4;
    num_elems = (u8 *)end - (u8 *)s3;
    func_003F93CC(s0, s3, (num_elems >> 2) * 4);

    begin = s2->begin;
    num_elems = ((u8 *)capacity - (u8 *)begin) >> 2;
    if (num_elems != 0) {
        if ((num_elems * 4) != 0) {
            func_002B2028(begin);
        } else {
            *(void **)begin = D_0040E618.unk_4;
            D_0040E618.unk_4 = begin;
        }
    }

    s2->end = (u8 *)s0 + ((u8 *)end - (u8 *)s3);
    s2->capacity = (u8 *)s1 + s4;
    s2->begin = s1;
}

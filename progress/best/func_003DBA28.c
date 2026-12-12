typedef struct {
    u32 tag;
    s32 log;
    s32 cap;
    s16 x;
    s16 y;
    s32 count;
    u32 data[1];
} Big;

extern Big *func_003DB190(Big *, s32);
extern s32 func_003DB9C0(Big *, Big *);

Big *func_003DBA28(Big *arg0, Big *arg1, Big *arg2) {
    s32 sign;
    s32 count;
    u32 *p1;
    u32 *p2;
    u32 *end1;
    u32 *end2;
    u16 *out;
    s32 borrow;
    Big *r;

    sign = func_003DB9C0(arg1, arg2);
    if (sign == 0) {
        r = func_003DB190(arg0, 0);
        r->data[0] = 0;
        r->count = 1;
        return r;
    }

    if (sign < 0) {
        Big *tmp = arg1;
        arg1 = arg2;
        arg2 = tmp;
        sign = 1;
    } else {
        sign = 0;
    }

    r = func_003DB190(arg0, arg1->log);
    count = arg1->count;
    p1 = arg1->data;
    p2 = arg2->data;
    end1 = p1 + count;
    end2 = p2 + arg2->count;
    r->y = sign;
    out = (u16 *)r->data;
    borrow = 0;

    do {
        u32 w1 = *p1;
        u32 w2 = *p2;
        s32 lo;
        s32 hi;
        p1++;
        p2++;
        lo = (s32)(w1 & 0xFFFF) - (s32)(w2 & 0xFFFF) + borrow;
        hi = (s32)(w1 >> 16) - (s32)(w2 >> 16);
        borrow = lo >> 16;
        out[0] = (u16)lo;
        hi = hi + borrow;
        out[1] = (u16)hi;
        borrow = hi >> 16;
        out += 2;
    } while (p2 < end2);

    if (p1 < end1) {
        do {
            u32 w1 = *p1;
            s32 lo;
            s32 hi;
            p1++;
            lo = (s32)(w1 & 0xFFFF) + borrow;
            borrow = lo >> 16;
            out[0] = (u16)lo;
            hi = (s32)(w1 >> 16) + borrow;
            out[1] = (u16)hi;
            borrow = hi >> 16;
            out += 2;
        } while (p1 < end1);
    }

    out -= 2;
    if (*(s32 *)out == 0) {
        do {
            out -= 2;
            count--;
        } while (*(s32 *)out == 0);
    }
    r->count = count;

    return r;
}

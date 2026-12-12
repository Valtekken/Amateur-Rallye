typedef struct E {
    s32 unk0;
    s32 unk4;
    s32 field8;
    u8 pad[0x10];
} E;

typedef struct A0 {
    E *begin;
    E *end;
} A0;

s32 func_001E35D0(A0 *arg0) {
    E *p = arg0->begin;
    E *end = arg0->end;
    s32 count;
    if (p != end) {
        count = 0;
        do {
            s32 v = p->field8;
            s32 n = count + 1;
            p++;
            if (v != 0xC) count = n;
        } while (p != end);
    }
    return count;
}

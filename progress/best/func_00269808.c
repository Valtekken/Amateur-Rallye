typedef struct B { char pad0[0x18]; s16 field18; s32 field1C; } B;
typedef struct A { s32 field0; char pad4[0xC]; s32 unk10; B *field14; } A;
typedef struct C {
    s32 field0;
    char pad4[0xC];
    A **field10;
    char pad14[0x60];
    void *field74;
} C;

void func_00269808(C *arg0) {
    register s32 i = 0;
    register s32 acc = 0;
    register s32 off;
    register C *p = arg0;

    if (p->field0 <= 0) return;
    do {
        off = i << 2;
        A *a = (A *)((u8 *)p->field10 + off);
        if (a->field0 == 0) {
            B *b = a->field14;
            void (*fn)(void *, void *) = (void (*)(void *, void *))b->field1C;
            fn((u8 *)a + b->field18, (u8 *)p->field74 + acc * 4);
        }
        i++;
        acc += ((A *)((u8 *)p->field10 + off))->unk10;
    } while (i < p->field0);
}

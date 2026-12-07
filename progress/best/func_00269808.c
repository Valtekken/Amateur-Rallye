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
    s32 i = 0;
    s32 acc = 0;
    if (arg0->field0 <= 0) return;
    do {
        A *a = arg0->field10[i];
        s32 off = i * 4;
        if (a->field0 == 0) {
            B *b = a->field14;
            void (*fn)(void *, void *, s32, A *) = (void (*)(void *, void *, s32, A *))b->field1C;
            fn((u8 *)a + b->field18, (u8 *)arg0->field74 + acc * 4 + 0, acc * 4, a);
        }
        i++;
        acc += ((A *)((u8 *)arg0->field10 + off))->unk10;
    } while (i < arg0->field0);
}

typedef struct B { char pad0[0x20]; s16 field20; s32 field24; } B;
typedef struct A { s32 field0; char pad4[0xC]; s32 unk10; B *field14; } A;
typedef struct C {
    s32 field0;
    char pad4[0xC];
    A **field10;
    char pad14[0x60];
    void *field74;
} C;

void func_002698B8(C *ctx) {
    s32 i = 0;
    s32 acc = 0;
    s32 count = ctx->field0;
    if (count <= 0) return;
    
    do {
        A *a = ctx->field10[i];
        if (a->field0 == 0) {
            B *b = a->field14;
            void (*fn)(void *, void *, s32, A *) = (void (*)(void *, void *, s32, A *))b->field24;
            fn((u8 *)a + b->field20, (u8 *)ctx->field74 + acc * 4, acc * 4, a);
        }
        i++;
        s32 off = i * 4;
        A *next = ctx->field10[i];
        acc += next->unk10;
    } while (i < count);
}

typedef struct { u8 pad[0x30]; s32 f30; } A18;
typedef struct { u8 pad[0x18]; A18 *f18; A18 *f1C; } A;
typedef struct { u8 pad[0xC]; A **fieldC; A **field10; } B;

s32 func_00254558(void *arg0, B *arg1) {
    A **start = arg1->fieldC;
    A **end = arg1->field10;
    s32 cnt = (s32)(end - start);
    s32 i;
    if (cnt <= 0) return 1;
    for (i = 0; i < cnt; i++) {
        A *a = start[i];
        if (a->f18->f30 != 0) return 0;
        if (a->f1C->f30 != 0) return 0;
    }
    return 1;
}

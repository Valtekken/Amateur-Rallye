typedef struct { char *name; void *table; } Pair;
extern Pair D_004278C0;
extern char D_0047DC58[];
extern char D_0047DCD8[];

Pair *func_002B0ED0(void) {
    if (*(char**)&D_004278C0 == NULL && &D_004278C0) {
        char *a = D_0047DC58;
        void *b = D_0047DCD8;
        (&D_004278C0)->table = b;
        (&D_004278C0)->name = a;
    }
    return &D_004278C0;
}

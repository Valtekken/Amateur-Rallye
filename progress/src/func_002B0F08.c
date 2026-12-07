typedef struct { char *name; void *table; } Pair;
extern Pair D_004278C8;
extern char D_0047DC60[];
extern char D_0047DCD8[];

Pair *func_002B0F08(void) {
    if (*(char**)&D_004278C8 == NULL && &D_004278C8) {
        char *a = D_0047DC60;
        void *b = D_0047DCD8;
        (&D_004278C8)->table = b;
        (&D_004278C8)->name = a;
    }
    return &D_004278C8;
}

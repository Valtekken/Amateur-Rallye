typedef struct { char *name; void *table; } Pair;
extern Pair D_004278D0;
extern char D_0047DC68[];
extern char D_0047DCD8[];

Pair *func_002B0F40(void) {
    if (*(char**)&D_004278D0 == NULL && &D_004278D0) {
        char *a = D_0047DC68;
        void *b = D_0047DCD8;
        (&D_004278D0)->table = b;
        (&D_004278D0)->name = a;
    }
    return &D_004278D0;
}

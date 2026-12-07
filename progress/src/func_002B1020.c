typedef struct { char *name; void *table; } Pair;
extern Pair D_004278F0;
extern char D_0047DC88[];
extern char D_0047DCD8[];

Pair *func_002B1020(void) {
    if (*(char**)&D_004278F0 == NULL && &D_004278F0) {
        char *a = D_0047DC88;
        void *b = D_0047DCD8;
        (&D_004278F0)->table = b;
        (&D_004278F0)->name = a;
    }
    return &D_004278F0;
}

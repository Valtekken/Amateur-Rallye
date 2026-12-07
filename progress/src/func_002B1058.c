typedef struct { char *name; void *table; } Pair;
extern Pair D_004278F8;
extern char D_0047DC90[];
extern char D_0047DCD8[];

Pair *func_002B1058(void) {
    if (*(char**)&D_004278F8 == NULL && &D_004278F8) {
        char *a = D_0047DC90;
        void *b = D_0047DCD8;
        (&D_004278F8)->table = b;
        (&D_004278F8)->name = a;
    }
    return &D_004278F8;
}

/* identical to func_002B0F40 (matched), with its names changed by decompdecomp */
typedef struct { char *name; void *table; } Pair;
extern Pair D_004278D8;
extern char D_0047DC70[];
extern char D_0047DCD8[];

Pair *func_002B0F78(void) {
    if (*(char**)&D_004278D8 == NULL && &D_004278D8) {
        char *a = D_0047DC70;
        void *b = D_0047DCD8;
        (&D_004278D8)->table = b;
        (&D_004278D8)->name = a;
    }
    return &D_004278D8;
}

/* identical to func_002B0F40 (matched), with its names changed by decompdecomp */
typedef struct { char *name; void *table; } Pair;
extern Pair D_004278B0;
extern char D_0047DC48[];
extern char D_0047DCD8[];

Pair *func_002B0E60(void) {
    if (*(char**)&D_004278B0 == NULL && &D_004278B0) {
        char *a = D_0047DC48;
        void *b = D_0047DCD8;
        (&D_004278B0)->table = b;
        (&D_004278B0)->name = a;
    }
    return &D_004278B0;
}

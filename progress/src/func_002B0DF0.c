/* identical to func_002B0F40 (matched), with its names changed by decompdecomp */
typedef struct { char *name; void *table; } Pair;
extern Pair D_004278A0;
extern char D_0047DC38[];
extern char D_0047DCD8[];

Pair *func_002B0DF0(void) {
    if (*(char**)&D_004278A0 == NULL && &D_004278A0) {
        char *a = D_0047DC38;
        void *b = D_0047DCD8;
        (&D_004278A0)->table = b;
        (&D_004278A0)->name = a;
    }
    return &D_004278A0;
}

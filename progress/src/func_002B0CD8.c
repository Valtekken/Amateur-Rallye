/* identical to func_002B0F40 (matched), with its names changed by decompdecomp */
typedef struct { char *name; void *table; } Pair;
extern Pair D_00427878;
extern char D_0047DC10[];
extern char D_0047DCD8[];

Pair *func_002B0CD8(void) {
    if (*(char**)&D_00427878 == NULL && &D_00427878) {
        char *a = D_0047DC10;
        void *b = D_0047DCD8;
        (&D_00427878)->table = b;
        (&D_00427878)->name = a;
    }
    return &D_00427878;
}

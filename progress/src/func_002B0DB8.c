/* identical to func_002B0F40 (matched), with its names changed by decompdecomp */
typedef struct { char *name; void *table; } Pair;
extern Pair D_00427898;
extern char D_0047DC30[];
extern char D_0047DCD8[];

Pair *func_002B0DB8(void) {
    if (*(char**)&D_00427898 == NULL && &D_00427898) {
        char *a = D_0047DC30;
        void *b = D_0047DCD8;
        (&D_00427898)->table = b;
        (&D_00427898)->name = a;
    }
    return &D_00427898;
}

/* identical to func_002B0F40 (matched), with its names changed by decompdecomp */
typedef struct { char *name; void *table; } Pair;
extern Pair D_00427880;
extern char D_0047DC18[];
extern char D_0047DCD8[];

Pair *func_002B0D10(void) {
    if (*(char**)&D_00427880 == NULL && &D_00427880) {
        char *a = D_0047DC18;
        void *b = D_0047DCD8;
        (&D_00427880)->table = b;
        (&D_00427880)->name = a;
    }
    return &D_00427880;
}

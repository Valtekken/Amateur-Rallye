/* identical to func_002B0F40 (matched), with its names changed by decompdecomp */
typedef struct { char *name; void *table; } Pair;
extern Pair D_00427888;
extern char D_0047DC20[];
extern char D_0047DCD8[];

Pair *func_002B0D48(void) {
    if (*(char**)&D_00427888 == NULL && &D_00427888) {
        char *a = D_0047DC20;
        void *b = D_0047DCD8;
        (&D_00427888)->table = b;
        (&D_00427888)->name = a;
    }
    return &D_00427888;
}

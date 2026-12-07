/* identical to func_002B0F40 (matched), with its names changed by decompdecomp */
typedef struct { char *name; void *table; } Pair;
extern Pair D_004278A8;
extern char D_0047DC40[];
extern char D_0047DCD8[];

Pair *func_002B0E28(void) {
    if (*(char**)&D_004278A8 == NULL && &D_004278A8) {
        char *a = D_0047DC40;
        void *b = D_0047DCD8;
        (&D_004278A8)->table = b;
        (&D_004278A8)->name = a;
    }
    return &D_004278A8;
}

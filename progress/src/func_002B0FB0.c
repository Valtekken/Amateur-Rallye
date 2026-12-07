typedef struct { char *name; void *table; } Pair;
extern Pair D_004278E0;
extern char D_0047DC78[];
extern char D_0047DCD8[];

Pair *func_002B0FB0(void) {
    if (*(char**)&D_004278E0 == NULL && &D_004278E0) {
        char *a = D_0047DC78;
        void *b = D_0047DCD8;
        (&D_004278E0)->table = b;
        (&D_004278E0)->name = a;
    }
    return &D_004278E0;
}

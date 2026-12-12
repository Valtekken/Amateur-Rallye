typedef struct { s32 w[6]; } Elem24;
typedef struct { Elem24 *begin; Elem24 *end; } Vec24;
extern s32 func_0026BC78(void *, void *);

s32 func_003C7458(Vec24 *v, void *arg1) {
    s32 n = (s32)(v->end - v->begin);
    s32 i;
    for (i = 0; i < n; i++)
        if (func_0026BC78(&v->begin[i], arg1) != 0) return i;
    return -1;
}

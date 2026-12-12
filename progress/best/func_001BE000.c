extern void func_002B2028(void*);
extern void D_002AD390(void*);
extern char D_00472F40[];
extern char D_004737B0[];
extern s32 D_0040E618[];

typedef struct { void *begin; void *end; void *cap; } Vec;   /* wrong sizes? adjusted below */
typedef struct { void **begin; void **end; void **cap; } VecP;

typedef struct {
    void *vt;
    VecP v1;       /* +4 */
    VecP v2;       /* +0x10 */
    void *p1C;     /* +0x1C */
    void *p20;     /* +0x20 */
    void *p24;     /* +0x24 */
    void *p28;     /* +0x28 */
    void *p2C;     /* +0x2C */
} Obj;

static inline void condDestroy(void *p){
    char *vt;
    void (*fn)(void *, s32);
    s16 offset;
    if(p==0) return;
    vt = *(char **)((char *)p + 0xDC);
    offset = *(s16 *)(vt + 8);
    fn = *(void (**)(void *, s32))(vt + 0xC);
    fn((char *)p + offset, 3);
}

static inline void free4(VecP *v){
    void *b = v->begin;
    s32 n = ((u32 *)v->cap - (u32 *)v->begin);   /* capacity in elements */
    if(n != 0) {
        if (n * 4 != 0) {
            func_002B2028(b);
        } else {
            *(s32 *)b = D_0040E618[-1];
            D_0040E618[-1] = (s32)b;
        }
    }
}

void func_001BE000(Obj *arg0, s32 arg1)
{
    s32 count;
    s32 i;
    void **begin;

    arg0->vt = D_00472F40;

    count = (s32)((char *)arg0->v1.end - (char *)arg0->v1.begin) >> 2;
    i = 0;
    if (count > 0) {
        begin = arg0->v1.begin;
        do {
            condDestroy(begin[i]);
            i++;
            begin = arg0->v1.begin;
        } while (i < count);
    }

    condDestroy(arg0->p1C);
    condDestroy(arg0->p20);
    condDestroy(arg0->p24);
    condDestroy(arg0->p2C);

    free4(&arg0->v2);
    free4(&arg0->v1);

    arg0->vt = D_004737B0;
    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}

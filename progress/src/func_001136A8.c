extern void *D_002AD408(int);
extern void *func_0021E290(void *);
extern void *func_00205BF8(void *);
extern void func_0021E540(void *, void *);
extern void func_001D4040(void *, char *);
extern void func_0021E748(void *, void *);
extern void func_0021E740(void *, int);
extern char D_00446850[];

typedef struct { char pad[0x74]; void *unk74; } A0;
typedef struct { char pad[0x50]; float x; float y; float z; char pad2[0x1C]; long long flags; } T2;
typedef struct { float x; float y; float z; } V3;

void func_001136A8(A0 *arg0, V3 *arg1) {
    char sp[16];
    T2 *t2;
    float *p;

    arg0->unk74 = func_0021E290(D_002AD408(0x7C));
    t2 = (T2 *)func_00205BF8(D_002AD408(0x90));
    p = &t2->x;
    t2->flags = (t2->flags & -3LL) | 2;
    t2->flags = (t2->flags & -2LL) | 1;
    p[0] = arg1->x;
    p[1] = arg1->y;
    p[2] = arg1->z;
    *(int *)((char *)arg0->unk74 + 0x74) = 0;
    func_0021E540(arg0->unk74, t2);
    func_001D4040(sp, D_00446850);
    func_0021E748(arg0->unk74, sp);
    func_0021E740(arg0->unk74, 3);
}

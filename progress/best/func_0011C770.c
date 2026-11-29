typedef struct { int unk0; short unk4; short unk6; } Node;
typedef struct { int unk0; int unk4; int unk8; int unkC; int unk10; int unk14; } Obj6;
extern void func_00205CE0(int, int);
extern void func_00206338(int, void *);
extern void func_002063A0(int, void *, int, float, int);
extern void *func_00206588(int);
extern char D_0048DA40[];
extern char D_0048D920[];

void func_0011C770(void *arg0, int arg1)
{
    int sp30, sp34, sp38;
    int sp0[12];
    void *r;
    Obj6 *o;
    Node *n;
    int i, j, count, count2;
    int *p;
    int stride;
    char *base;

    if (arg1 == 0) return;

    sp30 = 0; sp34 = 0; sp38 = 0;
    func_00206338(arg1, (char *)D_0048DA40 + ((*(int *)((char *)arg0 + 0x3C)) * 16));
    r = func_00206588(arg1);
    if (r != 0) {
        o = (Obj6 *)func_00206588(arg1);
        {
            int *arr = (int *)o->unk4;
            int sz = (o->unk8 - o->unk4) >> 2;
            n = *(Node **)((char *)arr + ((6u % (unsigned)sz) * 4));
            if (n != 0 && (n->unk4 ^ 6) != 0) {
                while (n != 0) {
                    if (n->unk4 == 6) break;
                    n = (Node *)n->unk0;
                }
            }
            if (n == 0) { sp30 = 0; sp34 = 0; }
            else {
                int off = n->unk6 * 8;
                sp30 = *(int *)(o->unk14 + off);
                sp34 = *(int *)(o->unk14 + off + 4);
            }
        }
    }

    func_00205CE0(arg1, 6);
    count = *(int *)((char *)arg0 + 0x48);
    for (i = 0; i < count; i++) func_00205CE0(arg1, 7);
    func_00205CE0(arg1, 8);

    sp0[0] = 0; sp0[2] = 0;
    *(float *)&sp0[1] = (float)sp34;
    func_002063A0(arg1, sp0, 0, *(float *)&sp0[1], 0);

    r = func_00206588(arg1);
    if (r != 0) {
        o = (Obj6 *)func_00206588(arg1);
        {
            int *arr = (int *)o->unk4;
            int sz = (o->unk8 - o->unk4) >> 2;
            n = *(Node **)((char *)arr + ((3u % (unsigned)sz) * 4));
            if (n != 0 && (n->unk4 ^ 3) != 0) {
                while (n != 0) {
                    if (n->unk4 == 3) break;
                    n = (Node *)n->unk0;
                }
            }
            if (n == 0) { sp30 = 0; sp38 = 0; }
            else {
                int off = n->unk6 * 8;
                sp30 = *(int *)(o->unk14 + off);
                sp38 = *(int *)(o->unk14 + off + 4);
            }
        }
    }

    count2 = *(int *)((char *)arg0 + 0x4C);
    for (i = 0; i < count2; i++) {
        func_00205CE0(arg1, 3);
        func_00206338(arg1, (char *)D_0048D920 + ((*(int *)((char *)arg0 + 0x3C)) * 16));
        count = *(int *)((char *)arg0 + 0x48);
        for (j = 0; j < count; j++) func_00205CE0(arg1, 4);
        func_00206338(arg1, (char *)D_0048DA40 + ((*(int *)((char *)arg0 + 0x3C)) * 16));
        func_00205CE0(arg1, 5);
        sp0[0] = 0; sp0[2] = 0;
        *(float *)&sp0[1] = (float)(sp34 + sp38 * (i + 1));
        func_002063A0(arg1, sp0, 0, *(float *)&sp0[1], 0);
    }

    func_00205CE0(arg1, 0);
    count = *(int *)((char *)arg0 + 0x48);
    for (i = 0; i < count; i++) func_00205CE0(arg1, 1);
    func_00205CE0(arg1, 2);
}

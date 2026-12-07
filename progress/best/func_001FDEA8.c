extern s32 func_002AD350(f32);
extern s32 func_003F9698(char *, ...);
extern void *func_001D4010(void *);
extern char D_004774D8[], D_004782D8[], D_004782F0[], D_00478308[];
typedef struct { s32 f0, f4, f8, fC; } Counter;
extern Counter D_004262B0;
typedef struct { float f[20]; } Item;
typedef struct { Item *begin; Item *end; } List;
typedef struct { List *p; } Entry;
typedef struct { Entry *begin; Entry *end; } Outer;

void func_001FDEA8(Outer *arg1) {
    Entry *it;
    Entry *next;
    func_003F9698(D_004782D8);
    D_004262B0.fC++;
    it = arg1->begin;
    if (it != arg1->end) {
        do {
            List *lst = it->p;
            next = it + 1;
            if (lst != 0) {
                s32 idx = (s32)(it - arg1->begin);
                void *name = func_001D4010(&idx);
                func_003F9698(D_004782F0, name);
                D_004262B0.fC++;
                {
                    Item *cur = lst->begin;
                    Item *end = lst->end;
                    if (cur != end) {
                        do {
                            s32 a = func_002AD350(cur->f[16]);
                            s32 b = func_002AD350(cur->f[17]);
                            s32 c = func_002AD350(cur->f[18]);
                            s32 d = func_002AD350(cur->f[12]);
                            s32 e = func_002AD350(cur->f[13]);
                            s32 f = func_002AD350(cur->f[14]);
                            void *n2 = func_001D4010(cur);
                            func_003F9698(D_00478308, a, b, c, d, e, f, n2);
                            cur++;
                        } while (cur != lst->end);
                    }
                }
                D_004262B0.fC--;
                func_003F9698(D_004774D8);
            }
            it = next;
        } while (it != arg1->end);
    }
    D_004262B0.fC--;
    func_003F9698(D_004774D8);
}

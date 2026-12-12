typedef struct Entry { long long key; long long f8; int f10; int f14; } Entry;
typedef struct Obj { char pad0[0x44]; Entry *entries; int count; } Obj;
typedef struct Ctx { char pad0[0x40]; Obj *obj; } Ctx;
typedef struct DEnt { char pad0[8]; long long f8; } DEnt;
extern DEnt D_0043ADC0[];
long long func_003DFBB8(int, int);

int func_003E0158(Ctx *c, int arg1, int arg2, int arg3, int arg4) {
    Obj *o = c->obj;
    Entry *e = o->entries;
    int result = 0;
    long long key = func_003DFBB8(arg1, arg2);
    int n = o->count;
    int i = 0;
    while (i < n) {
        if (key == e[i].key) { result = e[i].f10; break; }
        i++;
    }
    if (i < 0x40) {
        o->count = n + 1;
        e[i].key = key;
        e[i].f14 = arg4;
        e[i].f10 = arg3;
        e[i].f8 = D_0043ADC0[arg1].f8;
    }
    return result;
}

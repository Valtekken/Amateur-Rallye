typedef struct { float x, y, z; } Vec3;
typedef struct { void **begin, **end, **cap; } Arr;
typedef struct { int x; Arr free, used; } Pool;
typedef struct { int a, b; char pad[16]; int c, d; void *self; int f; } Node;
typedef struct { void *vt; char pad[20]; int a, b; Arr arr; } Obj;

extern Pool D_00426548;
extern Pool D_004265E8;

extern void func_00234558(void*, Vec3*, Vec3*);
extern void func_00234958(void*, int);
extern void func_00236F80(void*, void*, void*);
extern void func_003F93CC(void*, void*, int);
extern void func_001CB098(void*, void*, void*);
extern void func_002731D0(void*, void*, void*);

int func_00243490(Obj *o, void *other, int flag, Vec3 *a, Vec3 *b) {
    Vec3 v1, v2;
    char tmp[0x30];
    void **start, **end;
    int result;
    void *item;
    Node *node;
    Arr *arr = &o->arr;
    
    v1.x = a->x; v1.y = a->y; v1.z = a->z;
    v2.x = b->x; v2.y = b->y; v2.z = b->z;
    func_00234558(tmp, &v1, &v2);
    
    start = arr->begin;
    end = arr->end;
    func_003F93CC(start, end, 0);
    arr->end = (void**)((char*)arr->end - ((char*)end - (char*)start));
    
    if (other) {
        char *vt = *(char**)other;
        void (*func)(void*, void*, void*) = *(void**)(vt + 0x2C);
        void *this_ptr = (char*)other + *(short*)(vt + 0x28);
        func(this_ptr, tmp, arr);
    } else if (o->a && o->b) {
        func_00236F80(o, tmp, arr);
    }
    
    result = ((char*)arr->end - (char*)arr->begin) != 0;
    
    if (flag) {
        while (D_00426548.used.end != D_00426548.used.begin) {
            item = *--D_00426548.used.end;
            if (D_00426548.free.end != D_00426548.free.cap) {
                if (D_00426548.free.end)
                    *D_00426548.free.end = item;
                D_00426548.free.end++;
            } else {
                func_001CB098(&D_00426548.free, &D_00426548.free.end, &item);
            }
        }
        while (D_004265E8.used.end != D_004265E8.used.begin) {
            node = (Node*)*--D_004265E8.used.end;
            node->a = 0;
            node->b = 0;
            node->c = 0;
            node->d = 0;
            node->self = node;
            node->f = 0;
            if (D_004265E8.free.end != D_004265E8.free.cap) {
                if (D_004265E8.free.end)
                    *D_004265E8.free.end = node;
                D_004265E8.free.end++;
            } else {
                func_002731D0(&D_004265E8.free, &D_004265E8.free.end, &node);
            }
        }
    }
    
    start = arr->begin;
    end = arr->end;
    func_003F93CC(start, end, 0);
    arr->end = (void**)((char*)arr->end - ((char*)end - (char*)start));
    func_00234958(tmp, 2);
    return result;
}

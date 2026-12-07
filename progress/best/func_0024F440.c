typedef struct Node { struct Node *next; struct Node *prev; void *value; } Node;
typedef struct RC { s32 refcount; struct RC_vtbl *vtable; } RC;
typedef struct RC_vtbl { char pad[8]; s16 off; char pad2[2]; void (*dtor)(void *, s32); } RC_vtbl;
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);

void func_0024F440(void *arg0, RC **arg1) {
    struct { Node *p; char pad[12]; } result, at;
    Node *p;
    RC *obj;

    at.p = *(Node **)((char *)arg0 + 8);
    p = func_002B1FC0(12);
    if (!p) p = func_003D2910(12);
    if (&p->value) {
        obj = *arg1;
        p->value = obj;
        if (obj) {
            obj->refcount++;
        }
    }
    p->next = at.p;
    p->prev = at.p->prev;
    at.p->prev->next = p;
    at.p->prev = p;
    result.p = p;
    obj = *arg1;
    if (obj) {
        obj->refcount--;
        if (obj->refcount == 0) {
            RC_vtbl *vt = obj->vtable;
            vt->dtor((char *)obj + vt->off, 3);
        }
    }
}

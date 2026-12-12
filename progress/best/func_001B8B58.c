extern void *func_002015D8(void *);
extern s32 func_0021F4B0(void);
extern void *func_0021E9C0(s32, void *);

typedef struct { u8 pad[0x30]; s32 f30; u8 pad2[4]; } Elem;
typedef struct { s32 begin; s32 end; } List;

typedef struct {
    u8 pad[0x40];
    s16 this_off;
    u8 pad2[2];
    void (*fn)(void *, void *, void *, void *, void *);
} VT;

f32 func_001B8B58(char *a0, char *a1)
{
    void **vt_obj;
    void *item;
    void *obj;
    VT *vt;
    Elem *p;
    Elem *q;
    s32 *v;
    s32 *pv;
    s32 start, end;
    s32 n, j, count;
    f32 r;

    if (a1 == NULL)
        return 0.5f;
    pv = (s32 *)(a0 + 0x38);
    if (pv[0] == pv[1])
        return 0.5f;
    vt_obj = *(void ***)((char *)func_002015D8((void *)pv[0]) + 8);
    item = func_0021E9C0(func_0021F4B0(), a0 + 4);
    if (item == NULL)
        return 0.5f;
    obj = *(void **)((char *)item + 0x50);
    if (obj == NULL)
        return 0.5f;

    r = 0.5f;
    v = (s32 *)pv[0];
    if (v != (s32 *)pv[1]) {
        do {
            item = func_0021E9C0(func_0021F4B0(), v);
            if (item != NULL) {
                List *list = (List *)(a0 + 0x44);
                start = list->begin;
                end = list->end;
                for (p = (Elem *)start; (u32)p < (u32)end; p++)
                    ;
                list->end -= end - start;
                vt = *(VT **)vt_obj;
                vt->fn((char *)vt_obj + vt->this_off, a1 + 0xA4, (char *)obj + 0x50, item, list);
                start = list->begin;
                n = (list->end - start) / 0x38;
                count = 0;
                q = (Elem *)start;
                for (j = 0; j < n; j++, q++) {
                    if (~q->f30)
                        count++;
                }
                if (count / 2 * 2 == count - 1)
                    return 0.0f;
            }
            v++;
        } while (v != (s32 *)pv[1]);
    }
    if (r < 0.0f)
        r = 0.0f;
    return r;
}

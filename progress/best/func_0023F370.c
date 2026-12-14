extern void D_002AD390(void *);
extern void func_0024C220(void *, int);
extern void func_00250040(void *, int);
extern void func_00259298(void *, int);
extern void func_002B2028(void *);
extern void *D_0040E618[];

typedef struct {
    void **array0_start;
    void **array0_end;
    s32 field_08;
    void **array1_start;
    void **array1_end;
    s32 field_14;
    void **array2_start;
    void **array2_end;
    s32 field_20;
    void *refobj_24;
    void *refobj_28;
} Struct_0023F370;

void func_0023F370(Struct_0023F370 *arg0, s32 arg1) {
    s32 i, n;
    void *obj;
    void *vt;
    s16 vt_off;
    
    n = ((char *)arg0->array0_end - (char *)arg0->array0_start) >> 2;
    for (i = 0; i < n; i++) {
        obj = arg0->array0_start[i];
        if (obj != 0) func_00259298(obj, 3);
    }

    n = ((char *)arg0->array1_end - (char *)arg0->array1_start) >> 2;
    for (i = 0; i < n; i++) {
        obj = arg0->array1_start[i];
        if (obj != 0) func_0024C220(obj, 3);
    }

    n = ((char *)arg0->array2_end - (char *)arg0->array2_start) >> 2;
    for (i = 0; i < n; i++) {
        obj = arg0->array2_start[i];
        if (obj != 0) func_00250040(obj, 3);
    }

    obj = arg0->refobj_24;
    if (obj != 0) {
        obj = arg0->refobj_28;
        if (obj != 0) {
            s32 ref = *(s32 *)obj - 1;
            *(s32 *)obj = ref;
            if (ref == 0) {
                vt = *(void **)((char *)obj + 4);
                vt_off = *(s16 *)((char *)vt + 8);
                ((void (*)(void *, s32))*(void **)((char *)vt + 0xC))((char *)obj + vt_off, 3);
            }
        }
        arg0->refobj_28 = 0;
    }

    obj = arg0->refobj_28;
    if (obj != 0) {
        s32 ref = *(s32 *)obj - 1;
        *(s32 *)obj = ref;
        if (ref == 0) {
            vt = *(void **)((char *)obj + 4);
            vt_off = *(s16 *)((char *)vt + 8);
            ((void (*)(void *, s32))*(void **)((char *)vt + 0xC))((char *)obj + vt_off, 3);
        }
        arg0->refobj_28 = 0;
    }

    obj = arg0->refobj_24;
    if (obj != 0) {
        s32 ref = *(s32 *)obj - 1;
        *(s32 *)obj = ref;
        if (ref == 0) {
            vt = *(void **)((char *)obj + 4);
            vt_off = *(s16 *)((char *)vt + 8);
            ((void (*)(void *, s32))*(void **)((char *)vt + 0xC))((char *)obj + vt_off, 3);
        }
    }

    obj = arg0->refobj_24;
    if (obj != 0) {
        s32 ref = *(s32 *)obj - 1;
        *(s32 *)obj = ref;
        if (ref == 0) {
            vt = *(void **)((char *)obj + 4);
            vt_off = *(s16 *)((char *)vt + 8);
            ((void (*)(void *, s32))*(void **)((char *)vt + 0xC))((char *)obj + vt_off, 3);
        }
    }

    n = ((char *)arg0->field_20 - (char *)arg0->array2_start) >> 2;
    if (n != 0) {
        if (n * 4 != 0) {
            func_002B2028(arg0->array2_start);
        } else {
            *(void **)arg0->array2_start = D_0040E618[-1];
            D_0040E618[-1] = arg0->array2_start;
        }
    }

    n = ((char *)arg0->field_14 - (char *)arg0->array1_start) >> 2;
    if (n != 0) {
        if (n * 4 != 0) {
            func_002B2028(arg0->array1_start);
        } else {
            *(void **)arg0->array1_start = D_0040E618[-1];
            D_0040E618[-1] = arg0->array1_start;
        }
    }

    n = ((char *)arg0->field_08 - (char *)arg0->array0_start) >> 2;
    if (n != 0) {
        if (n * 4 != 0) {
            func_002B2028(arg0->array0_start);
        } else {
            *(void **)arg0->array0_start = D_0040E618[-1];
            D_0040E618[-1] = arg0->array0_start;
        }
    }

    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}

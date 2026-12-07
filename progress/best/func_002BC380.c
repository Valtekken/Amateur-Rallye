extern void func_002BC1E8(void *, int);
extern void func_002BC240(void *, int, int);

typedef int (*FN1)(void *);
typedef int (*FN5)(void *, int, int, int, int);
typedef int (*FN5P)(void *, int, int, int, int *);
typedef void (*FN2)(void *, int);

int func_002BC380(void *arg0, int arg1, int arg2, int *arg3, int arg4)
{
    int result;
    void *obj;
    int handle;
    int n;

    result = 0;
    obj = *(void **)((char *)arg0 + 4);
    if (obj != 0) {
        void *vt;

        vt = *(void **)obj;
        handle = ((FN1)*(void **)((char *)vt + 0x24))((char *)obj + *(s16 *)((char *)vt + 0x20));

        func_002BC240(arg0, arg1, arg4);

        n = *(int *)((char *)arg0 + 0x28);
        if (n != 0) {
            void *obj2;
            void *vt2;

            obj2 = *(void **)((char *)arg0 + 8);
            vt2 = *(void **)((char *)obj2 + 8);
            result = ((FN5)*(void **)((char *)vt2 + 0x3C))(
                (char *)obj2 + *(s16 *)((char *)vt2 + 0x38),
                *(int *)((char *)arg0 + 0x20),
                handle,
                n,
                arg4);

            *(int *)((char *)arg0 + 0x18) = *(int *)((char *)arg0 + 0x18) + n;
            func_002BC1E8(arg0, arg4);

            if (result != 0) {
                void *obj3;
                void *vt3;

                obj3 = *(void **)((char *)arg0 + 4);
                vt3 = *(void **)obj3;
                result = ((FN5P)*(void **)((char *)vt3 + 0x1C))(
                    (char *)obj3 + *(s16 *)((char *)vt3 + 0x18),
                    handle,
                    n,
                    arg2,
                    arg3);
                *(int *)((char *)arg0 + 0x1C) = *(int *)((char *)arg0 + 0x1C) + *arg3;
            }
        }

        {
            void *obj4;
            void *vt4;
            obj4 = *(void **)((char *)arg0 + 4);
            vt4 = *(void **)obj4;
            ((FN2)*(void **)((char *)vt4 + 0x2C))((char *)obj4 + *(s16 *)((char *)vt4 + 0x28), handle);
        }
    } else {
        *(volatile unsigned char *)((char *)arg0 + 0x10);
        *arg3 = 0;
    }

    return result;
}

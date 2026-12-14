extern s32 func_003F9698(void*, void*, s32);
extern s32 func_003FA760(void*, void*);
extern s32 func_003FA9B8(void);
extern s32 func_003FAAF0(void*, s32, s32);
extern s32 D_004294E8[];
extern void *D_004297EC;
extern char D_00483380;
extern char D_00483510;
extern char D_00483530;

void *func_002CE9C0(void *arg0, s32 arg1) {
    s32 *p;
    s32 *found;
    s32 t;

    found = NULL;
    t = func_003FA9B8();
    p = D_004294E8;
    while (*p != 0) {
        if (func_003FAAF0(arg0, *p, t) == 0) {
            found = p;
            break;
        }
        p += 3;
    }
    if (found == NULL) {
        if (func_003FA760(&D_00483510, arg0) != 0) {
            if (arg1 != 0) {
                D_004297EC = func_002CE9C0(&D_00483380, 0);
            }
            if (D_004297EC == NULL) {
                D_004297EC = D_004294E8;
            }
            found = D_004297EC;
            if (arg1 != 0) {
                func_003F9698(&D_00483530, arg0, *found);
            }
        }
    }
    return found;
}

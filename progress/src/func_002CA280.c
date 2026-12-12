typedef struct { void *v[6]; } Names;
typedef struct { u8 pad[0x84]; s8 keys[24]; } Arg0;

extern Names D_00482470;
extern char D_00482488[];
extern char D_004824B8[];
extern char D_004824E0[];
extern char D_004824E8[];
extern char D_004824F0[];
extern char D_004824F8[];
extern void func_003F9698(const char *, ...);

void func_002CA280(Arg0 *arg0)
{
    Names names;
    s32 i;

    names = D_00482470;
    func_003F9698(D_00482488);
    for (i = 0; i < 24; i++) {
        if (arg0->keys[i]) {
            s32 q = i / 6;
            func_003F9698(D_004824B8, arg0->keys[i], i,
                          (q & 1) ? D_004824E0 : D_004824E8,
                          (q & 2) ? D_004824F0 : D_004824E8,
                          names.v[i % 6]);
        }
    }
    func_003F9698(D_004824F8);
}

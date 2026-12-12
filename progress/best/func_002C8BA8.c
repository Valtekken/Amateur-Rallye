typedef struct {
    s32 unk0;
    s32 count;
    void *unk8;
    void *entries;
} InputManager;

extern void func_003F9698(const char *);
extern void func_003C9EB0(s32, s32);
extern s32 func_002C74A8(void *, s32, s32);
extern s32 func_001D6E40(void);
extern void func_001D6D90(s32, void *);
extern void func_001D6D88(s32, void *);

extern s32 D_00429038;
extern const char D_00482168[];

s32 func_002C8BA8(InputManager *arg0) {
    InputManager *mgr = arg0;
    s32 ret = 1;
    s32 port = 0;
    s32 slot;
    s32 entry_idx;
    s32 port_plus1;

    func_003F9698(&D_00482168);

    if (D_00429038 == 0) {
        func_003C9EB0(0, 0);
        D_00429038 = 1;
    }

    entry_idx = 0;
    do {
        slot = 0;
        do {
            void *entry = (char *)mgr->entries + entry_idx;
            s32 port_se = (s16)port;
            s32 slot_se = (s16)slot;
            if (func_002C74A8(entry, port_se, slot_se) == 0) {
                ret = 0;
            } else {
                func_001D6D90(func_001D6E40(), entry);
                mgr->count++;
            }
            slot++;
            entry_idx += 0x98;
        } while (slot <= 0);
        port++;
        port_plus1 = port;
        entry_idx = port * 0x98;
    } while (port_plus1 < 2);

    func_001D6D88(func_001D6E40(), mgr->unk8);
    return ret;
}

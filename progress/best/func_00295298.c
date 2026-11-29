extern void func_001D4040(void *, char *);
extern s32 func_00295320(s32, void *);
extern char D_0047BA48[];

typedef struct Node {
    struct Node *unk0;
    struct Node *unk4;
    char pad[0x18];
    s32 unk20;
} Node;

s32 func_00295298(s32 arg0, Node *arg1) {
    s32 sp[4];
    Node *cur;

    func_001D4040(sp, D_0047BA48);
    if (arg1->unk20 != sp[0]) {
        return 0;
    }
    cur = arg1->unk0;
    if (cur == 0) {
        return 1;
    }
    while (1) {
        if (func_00295320(arg0, cur) == 0) {
            return 0;
        }
        cur = cur->unk4;
        if (cur == 0) {
            return 1;
        }
    }
}

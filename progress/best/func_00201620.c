extern void func_002027E8(void *);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);

typedef struct Node {
    struct Node *next;
    struct Node *prev;
    void *data;
} Node;

void *func_00201620(void *arg0) {
    Node *n;

    *(s32 *)((u8 *)arg0 + 0x00) = 0;
    *(s32 *)((u8 *)arg0 + 0x04) = 0;
    *(s32 *)((u8 *)arg0 + 0x08) = 0;
    func_002027E8((u8 *)arg0 + 0xC);

    *(s32 *)((u8 *)arg0 + 0x18) = 0;
    *(s32 *)((u8 *)arg0 + 0x20) = 0;
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
    *(s32 *)((u8 *)arg0 + 0x24) = 0;
    *(s32 *)((u8 *)arg0 + 0x2C) = 0;
    *(s32 *)((u8 *)arg0 + 0x28) = 0;
    *(s32 *)((u8 *)arg0 + 0x30) = 0;
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
    *(s32 *)((u8 *)arg0 + 0x34) = 0;
    *(s32 *)((u8 *)arg0 + 0x3C) = 0;
    *(s32 *)((u8 *)arg0 + 0x44) = 0;
    *(s32 *)((u8 *)arg0 + 0x40) = 0;

    func_002027E8((u8 *)arg0 + 0x48);

    *(s32 *)((u8 *)arg0 + 0x54) = 0;
    *(s32 *)((u8 *)arg0 + 0x5C) = 0;
    *(s32 *)((u8 *)arg0 + 0x58) = 0;
    *(s32 *)((u8 *)arg0 + 0x60) = 0;
    *(s32 *)((u8 *)arg0 + 0x68) = 0;
    *(s32 *)((u8 *)arg0 + 0x64) = 0;

    n = (Node *)func_002B1FC0(0xC);
    if (n == 0) {
        n = (Node *)func_003D2910(0xC);
    }
    *(Node **)((u8 *)arg0 + 0x6C) = n;
    n->next = n;
    n->prev = n;

    n = (Node *)func_002B1FC0(0xC);
    if (n == 0) {
        n = (Node *)func_003D2910(0xC);
    }
    *(Node **)((u8 *)arg0 + 0x70) = n;
    n->next = n;
    n->prev = n;

    return arg0;
}

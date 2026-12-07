extern char D_00480FA0[];
s32 func_002BFCE0(const char *);

typedef struct Node {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    struct Node *next;
    unsigned char type0;
    unsigned char type1;
} Node;

typedef struct __attribute__((packed)) PNodePtr { Node *p; } PNodePtr;

void func_002BFF88(void *arg0, s32 arg1, s32 arg2) {
    s32 type;
    u8 *hdr;
    s32 count;
    s32 i;

    type = func_002BFCE0(D_00480FA0);
    hdr = *(u8 **)((u8 *)arg0 + 0x18);
    count = ((hdr[1] << 8) | hdr[0]) & 0xFFFF;
    if (count != 0) {
        i = 0;
        do {
            s32 off = i * 4;
            s32 *entry4 = (s32 *)(hdr + off + 4);
            if (*entry4 != 0) {
                *entry4 += arg1;
            }
            {
                Node *node = ((PNodePtr *)(*(u8 **)((u8 *)arg0 + 0x18) + off + 4))->p;
                i++;
                if (node != 0) {
                    do {
                        Node *next = ((PNodePtr *)&node->next)->p;
                        s32 v;
                        v = (s32)node->next;
                        if (v != 0) {
                            *(s32 *)&node->next = v + arg1;
                        }
                        if (arg2 != 0) {
                            next = ((PNodePtr *)&node->next)->p;
                        }
                        v = node->fC;
                        if (v != 0) {
                            node->fC = v + arg1;
                        }
                        if (type == ((((s32)node->type1 << 8) | node->type0) & 0xFFFF)) {
                            v = node->f0;
                            if (v != 0) {
                                node->f0 = v + arg1;
                            }
                        }
                        node = next;
                    } while (node != 0);
                }
            }
            hdr = *(u8 **)((u8 *)arg0 + 0x18);
            count = ((hdr[1] << 8) | hdr[0]) & 0xFFFF;
        } while (i < count);
    }
}

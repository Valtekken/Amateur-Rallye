struct BlockF { s32 f0; s32 f4; s32 f8; s16 fC; s16 fE; s32 f10; s32 f14; s32 f18; s32 pad1[5]; s32 f30; s32 f34; s32 pad2[3]; s32 f44; s32 f48; s32 pad3[2]; void *owner; };
struct NodeF { struct NodeF *next; s32 count; struct BlockF *blocks; };
struct ObjF { s32 f0; char pad[0x34]; s32 f38; char pad2[0x19C]; struct NodeF node; };
void func_003F7820(struct ObjF *);
struct NodeF *func_003F76B0(struct ObjF *, s32);

void *func_003F7720(struct ObjF *obj) {
    struct NodeF *node;
    struct NodeF *temp;
    struct BlockF *block;
    s32 count;
    node = &obj->node;
    if (obj->f38 == 0) {
        func_003F7820(obj);
    }
search:
    count = node->count - 1;
    block = node->blocks;
    if (count >= 0) {
        do {
            if (block->fC == 0) goto found;
            count--;
            block++;
        } while (count >= 0);
    }
    temp = node->next;
    if (temp == NULL) {
        temp = func_003F76B0(obj, 4);
        node->next = temp;
        if (temp == NULL) {
            obj->f0 = 12;
            return NULL;
        }
    }
    node = temp;
    goto search;
found:
    block->fC = 1;
    block->fE = -1;
    block->owner = obj;
    block->f0 = 0;
    block->f8 = 0;
    block->f4 = 0;
    block->f10 = 0;
    block->f14 = 0;
    block->f18 = 0;
    block->f30 = 0;
    block->f34 = 0;
    block->f44 = 0;
    block->f48 = 0;
    return block;
}

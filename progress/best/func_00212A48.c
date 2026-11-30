#include "context.h"

typedef struct TreeNode00212A48 {
    /* 0x00 */ struct TreeNode00212A48 *unk0;
    /* 0x04 */ struct TreeNode00212A48 *unk4;
    /* 0x08 */ struct TreeNode00212A48 *unk8;
    /* 0x0C */ struct TreeNode00212A48 *unkC;
    /* 0x10 */ u32 unk10;
} TreeNode00212A48;

typedef struct {
    /* 0x00 */ TreeNode00212A48 *unk0;
} TreeRoot00212A48;

typedef struct {
    /* 0x00 */ TreeNode00212A48 *node;
    /* 0x04 */ s32 found;
} SearchResult00212A48;

extern void func_002126C8(TreeNode00212A48 **out_node);

SearchResult00212A48 *func_00212A48(SearchResult00212A48 *arg0, TreeRoot00212A48 *arg1, u32 *arg2) {
    TreeNode00212A48 *head = arg1->unk0;
    TreeNode00212A48 *cur = head;
    TreeNode00212A48 *node = head->unk4;
    TreeNode00212A48 *cand;
    TreeNode00212A48 *walk;
    s32 is_less = 1;
    u32 key;

    if (node != NULL) {
        key = *arg2;
        cur = node;
        do {
            is_less = (key < cur->unk10);
            if (is_less) {
                node = cur->unk8;
            } else {
                node = cur->unkC;
            }
            if (node != NULL) {
                cur = node;
            }
        } while (node != NULL);
    }

    cand = cur;
    if (is_less) {
        TreeNode00212A48 *begin = head->unk8;
        if (cur == begin) {
            TreeNode00212A48 *tmp = begin;
            func_002126C8(&tmp);
            arg0->node = tmp;
            arg0->found = 1;
            return arg0;
        }

        if (cur->unk0 == NULL) {
            TreeNode00212A48 *parent = cur->unk4;
            if (parent->unk4 == cur) {
                cand = cur->unkC;
            } else {
                walk = cur;
                if (walk->unk8 == NULL) {
                    parent = walk->unk4;
                } else {
                    walk = walk->unk8;
                    if (walk->unkC == NULL) {
                        while (parent->unk8 == walk) {
                            walk = parent;
                            parent = parent->unk4;
                        }
                        cand = parent;
                    } else {
                        walk = walk->unkC;
                        while (walk->unkC != NULL) {
                            walk = walk->unkC;
                        }
                        cand = walk;
                    }
                }
                if (walk->unk8 == NULL) {
                    while (parent->unk8 == walk) {
                        walk = parent;
                        parent = parent->unk4;
                    }
                    cand = parent;
                }
            }
        } else {
            walk = cur;
            if (walk->unk8 == NULL) {
                TreeNode00212A48 *parent = walk->unk4;
                while (parent->unk8 == walk) {
                    walk = parent;
                    parent = parent->unk4;
                }
                cand = parent;
            } else {
                walk = walk->unk8;
                if (walk->unkC == NULL) {
                    TreeNode00212A48 *parent = cur->unk4;
                    while (parent->unk8 == walk) {
                        walk = parent;
                        parent = parent->unk4;
                    }
                    cand = parent;
                } else {
                    walk = walk->unkC;
                    while (walk->unkC != NULL) {
                        walk = walk->unkC;
                    }
                    cand = walk;
                }
            }
        }
    }

    if (cand->unk10 < *arg2) {
        TreeNode00212A48 *tmp = cand;
        func_002126C8(&tmp);
        arg0->node = tmp;
        arg0->found = 1;
        return arg0;
    }

    arg0->node = cand;
    arg0->found = 0;
    return arg0;
}

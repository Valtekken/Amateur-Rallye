#include "context.h"

typedef struct TreeNode {
    /* 0x00 */ struct TreeNode *unk0;
    /* 0x04 */ struct TreeNode *parent;
    /* 0x08 */ struct TreeNode *left;
    /* 0x0C */ struct TreeNode *right;
    /* 0x10 */ u32              key;
} TreeNode;

typedef struct {
    /* 0x00 */ TreeNode *root;          // header node
} TreeRoot;

typedef struct {
    /* 0x00 */ TreeNode *node;
    /* 0x04 */ s32       found;
} SearchResult;

extern void func_002126C8(TreeNode **out);

SearchResult *func_00212A48(SearchResult *result, TreeRoot *tree, u32 *pkey)
{
    TreeNode *header = tree->root;
    TreeNode *cur    = header;
    TreeNode *node   = header->parent;          // real root
    s32       is_less = 1;
    u32       key;

    /* classic BST descent, remembering the last comparison */
    if (node != NULL) {
        key = *pkey;
        cur = node;
        do {
            is_less = (key < cur->key);
            node = is_less ? cur->left : cur->right;
            if (node != NULL)
                cur = node;
        } while (node != NULL);
    }

    TreeNode *cand = cur;

    if (is_less) {
        TreeNode *begin = header->left;         // leftmost / begin sentinel

        /* key would be the new minimum */
        if (cur == begin) {
            TreeNode *tmp;
            func_002126C8(&tmp);
            result->node  = tmp;
            result->found = 1;
            return result;
        }

        /* find the predecessor of cur (the greatest node < key) */
        if (cur->unk0 == NULL) {
            TreeNode *parent = cur->parent;
            if (parent->parent == cur) {        // cur is left child of its parent?
                cand = cur->right;
            } else {
                /* walk up while we are a left child, then take the parent */
                TreeNode *walk = cur;
                if (walk->left == NULL) {
                    parent = walk->parent;
                    while (parent->left == walk) {
                        walk   = parent;
                        parent = parent->parent;
                    }
                    cand = parent;
                } else {
                    /* go left, then as far right as possible */
                    walk = walk->left;
                    if (walk->right == NULL) {
                        parent = cur->parent;
                        while (parent->left == walk) {
                            walk   = parent;
                            parent = parent->parent;
                        }
                        cand = parent;
                    } else {
                        walk = walk->right;
                        while (walk->right != NULL)
                            walk = walk->right;
                        cand = walk;
                    }
                }
            }
        } else {
            /* same predecessor walk, slightly different entry point */
            TreeNode *walk = cur;
            if (walk->left == NULL) {
                TreeNode *parent = walk->parent;
                while (parent->left == walk) {
                    walk   = parent;
                    parent = parent->parent;
                }
                cand = parent;
            } else {
                walk = walk->left;
                if (walk->right == NULL) {
                    TreeNode *parent = cur->parent;
                    while (parent->left == walk) {
                        walk   = parent;
                        parent = parent->parent;
                    }
                    cand = parent;
                } else {
                    walk = walk->right;
                    while (walk->right != NULL)
                        walk = walk->right;
                    cand = walk;
                }
            }
        }
    }

    /* final decision: is cand still strictly less than the search key? */
    if (cand->key < *pkey) {
        TreeNode *tmp;
        func_002126C8(&tmp);
        result->node  = tmp;
        result->found = 1;
    } else {
        result->node  = cand;
        result->found = 0;
    }

    return result;
}

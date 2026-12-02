#include "context.h"

typedef struct {
    f32 key;
    s32 val;
} HeapElem;

extern void func_001C8B70(HeapElem *, s32, s32, HeapElem);

void func_001C8C10(HeapElem *first, s32 holeIndex, s32 len, HeapElem value) {
    s32 topIndex = holeIndex;
    s32 current = holeIndex;
    s32 secondChild = 2 * holeIndex + 2;
    HeapElem *base = first;

    while (secondChild < len) {
        f32 key1 = base[secondChild - 1].key;
        f32 key2 = base[secondChild].key;

        secondChild -= (key1 < key2);
        base[current] = base[secondChild];
        current = secondChild;
        secondChild = 2 * (secondChild + 1);
    }

    if (secondChild == len) {
        base[current] = base[secondChild - 1];
        current = secondChild - 1;
    }

    func_001C8B70(base, current, topIndex, value);
}

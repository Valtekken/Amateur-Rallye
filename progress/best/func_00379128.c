typedef struct { u8 data[24]; } Item;
typedef struct { Item *begin; Item *end; Item *cap; } Vec;
extern u32 func_002B1FC0(u32);
extern u32 func_003D2910(u32);
extern void func_002B2028(void *);
extern u32 func_00152D28(u32);
extern Item *func_002C5160(Item *, Item *, Item *, s32);
extern s32 D_0040E618[];

void func_00379128(Vec *arg0, Item *arg1, Item *arg2) {
    Item *end = arg0->end;
    Item *begin = arg0->begin;
    Item *cap = arg0->cap;

    if (end != cap) {
        if (end != NULL) {
            *end = *(end - 1);
        }
        arg0->end = end + 1;
        {
            Item tmp = *arg2;
            s32 count = (s32)((end - 1) - arg1);
            Item *s = end - 1;
            Item *d = end;
            while (count > 0) {
                s -= 1;
                d -= 1;
                *d = *s;
                count--;
            }
            *arg1 = tmp;
        }
        return;
    }

    {
        s32 oldlen = (s32)(end - begin);
        s32 newcap;
        u32 bytes;
        Item *newbase;
        Item *mid;
        Item *newend;
        s32 oldcount;

        newcap = oldlen ? oldlen * 2 : 1;
        bytes = (u32)newcap * 24;
        if (newcap != 0) {
            if (bytes != 0) {
                newbase = (Item *)func_002B1FC0(bytes);
                if (newbase == NULL) newbase = (Item *)func_003D2910(bytes);
            } else {
                if (D_0040E618[-1] != 0) {
                    newbase = (Item *)(u32)D_0040E618[-1];
                    D_0040E618[-1] = *(s32 *)newbase;
                } else {
                    newbase = (Item *)func_00152D28(0);
                }
            }
        } else {
            newbase = NULL;
        }

        mid = func_002C5160(begin, arg1, newbase, 0);
        if (mid != NULL) {
            *mid = *arg2;
        }
        mid = mid + 1;
        newend = func_002C5160(arg1, end, mid, 0);

        oldcount = (s32)(cap - begin);
        if (oldcount != 0) {
            if ((u32)oldcount * 24 != 0) {
                func_002B2028(begin);
            } else {
                *(s32 *)begin = D_0040E618[-1];
                D_0040E618[-1] = (s32)(u32)begin;
            }
        }

        arg0->end = newend;
        arg0->begin = newbase;
        arg0->cap = newbase + newcap;
    }
}

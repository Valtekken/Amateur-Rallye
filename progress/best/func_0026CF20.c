typedef struct { char pad[0x50]; float x, y, z; } Loc;
typedef struct { char pad[0x48]; signed char priority; char pad2[7]; Loc *loc; } Item;
extern void func_0026CE00(Item **arr, int a, int b);

void func_0026CF20(Item **arr, int start, int count, int arg3, char *ctx)
{
    int current = start;
    int child = start * 2 + 2;
    Item **base = arr;

    (void)arg3;
    if (child < count) {
        char *p = ctx;
        float *refp = (float *)(ctx + 0xC0);
        do {
            Item *r = base[child];
            Item *l = base[child - 1];
            Loc *rl = r->loc;
            signed char rp = r->priority;
            Loc *ll = l->loc;
            float *rpos = (float *)((char *)rl + 0x50);
            signed char lp = l->priority;
            float *lpos = (float *)((char *)ll + 0x50);
            float rx = ((float *)p)[0x30] - rpos[0];
            float ry = refp[1] - rpos[1];
            float rz = refp[2] - rpos[2];
            float lx = ((float *)p)[0x30] - lpos[0];
            float ly = refp[1] - lpos[1];
            float lz = refp[2] - lpos[2];
            int pick = 0;
            float dr = rx * rx + ry * ry + rz * rz;
            float dl = lx * lx + ly * ly + lz * lz;
            if (lp < rp || (lp == rp && dl < dr))
                pick = 1;
            child -= pick;
            base[current] = base[child];
            current = child;
            child = (current + 1) * 2;
        } while (child < count);
    }
    if (child == count) {
        base[current] = base[child - 1];
        current = child - 1;
    }
    func_0026CE00(arr, current, arg3);
}

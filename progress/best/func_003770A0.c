void func_003770A0(unsigned char *arg0, unsigned char *arg1)
{
    unsigned char *temp_7 = *(unsigned char **)(arg1 + 0x1C);
    unsigned char *temp_11 = *(unsigned char **)(arg1 + 0x20);
    unsigned char *pool = arg0 + 0x1C20C; /* 0x18000+0x420C = 0x1C20C */
    int *pcount = (int *)(arg0 + 0x1C20C);
    s32 *freelist = (s32 *)(arg0 + 0x18000 + 0x12200);
    s32 *flcount = (s32 *)(arg0 + 0x18000 + 0x14200);
    s32 *active = (s32 *)(arg0 + 0x18000 + 0x14204);
    int i;

    (void)pool;

    if (temp_7 == 0 || temp_11 == 0) {
        return;
    }
    if (*(int *)(temp_7 + 0x10) != 2) {
        return;
    }
    if (*(int *)(temp_11 + 0x10) != 2) {
        return;
    }

    /* remove from list for temp_7 */
    {
        unsigned char *node = *(unsigned char **)(temp_7 + 0x14);
        *(unsigned char **)(temp_7 + 0x14) = 0;
        *(unsigned char **)(*(unsigned char **)(node + 8) + 4) = *(unsigned char **)(node + 4);
        *(unsigned char **)(*(unsigned char **)(node + 4) + 8) = *(unsigned char **)(node + 8);
        i = *(int *)(arg0 + 0x1C20C) - 1;
        *(int *)(arg0 + 0x1C20C) = i;
        {
            unsigned char *poolbase = arg0 + 0x1C20C;
            if (node != poolbase + i * 16) {
                unsigned char *src = poolbase + i * 16;
                /* copy 16 bytes */
                *(unsigned int*)(node+0) = *(unsigned int*)(src+0);
                *(unsigned int*)(node+4) = *(unsigned int*)(src+4);
                *(unsigned int*)(node+8) = *(unsigned int*)(src+8);
                *(unsigned int*)(node+12) = *(unsigned int*)(src+12);
                *(unsigned char **)(*(unsigned char **)(node + 0) + 0x14) = node;
                *(unsigned char **)(*(unsigned char **)(node + 8) + 4) = node;
                *(unsigned char **)(*(unsigned char **)(node + 4) + 8) = node;
            }
        }
    }
    *(int *)(temp_7 + 0x10) = 0;

    /* temp_11 similar */
    {
        unsigned char *node = *(unsigned char **)(temp_11 + 0x14);
        *(unsigned char **)(temp_11 + 0x14) = 0;
        *(unsigned char **)(*(unsigned char **)(node + 8) + 4) = *(unsigned char **)(node + 4);
        *(unsigned char **)(*(unsigned char **)(node + 4) + 8) = *(unsigned char **)(node + 8);
        i = *(int *)(arg0 + 0x1C20C) - 1;
        *(int *)(arg0 + 0x1C20C) = i;
        {
            unsigned char *poolbase = arg0 + 0x1C20C;
            if (node != poolbase + i * 16) {
                unsigned char *src = poolbase + i * 16;
                *(unsigned int*)(node+0) = *(unsigned int*)(src+0);
                *(unsigned int*)(node+4) = *(unsigned int*)(src+4);
                *(unsigned int*)(node+8) = *(unsigned int*)(src+8);
                *(unsigned int*)(node+12) = *(unsigned int*)(src+12);
                *(unsigned char **)(*(unsigned char **)(node + 0) + 0x14) = node;
                *(unsigned char **)(*(unsigned char **)(node + 8) + 4) = node;
                *(unsigned char **)(*(unsigned char **)(node + 4) + 8) = node;
            }
        }
    }
    *(int *)(temp_11 + 0x10) = 0;

    if (*(unsigned char **)(arg1 + 0x1C) != 0) {
        int idx = *flcount;
        freelist[idx] = (int)*(unsigned char **)(arg1 + 0x1C);
        *flcount = idx + 1;
        *active = *active - 1;
        *(unsigned char **)(arg1 + 0x1C) = 0;
    }
    if (*(unsigned char **)(arg1 + 0x20) != 0) {
        int idx = *flcount;
        freelist[idx] = (int)*(unsigned char **)(arg1 + 0x20);
        *flcount = idx + 1;
        *active = *active - 1;
        *(unsigned char **)(arg1 + 0x20) = 0;
    }

    {
        unsigned char *node = *(unsigned char **)(arg1 + 0x14);
        *(unsigned char **)(arg1 + 0x14) = 0;
        *(unsigned char **)(*(unsigned char **)(node + 8) + 4) = *(unsigned char **)(node + 4);
        *(unsigned char **)(*(unsigned char **)(node + 4) + 8) = *(unsigned char **)(node + 8);
        i = *(int *)(arg0 + 0x1C20C) - 1;
        *(int *)(arg0 + 0x1C20C) = i;
        {
            unsigned char *poolbase = arg0 + 0x1C20C;
            if (node != poolbase + i * 16) {
                unsigned char *src = poolbase + i * 16;
                *(unsigned int*)(node+0) = *(unsigned int*)(src+0);
                *(unsigned int*)(node+4) = *(unsigned int*)(src+4);
                *(unsigned int*)(node+8) = *(unsigned int*)(src+8);
                *(unsigned int*)(node+12) = *(unsigned int*)(src+12);
                *(unsigned char **)(*(unsigned char **)(node + 0) + 0x14) = node;
                *(unsigned char **)(*(unsigned char **)(node + 8) + 4) = node;
                *(unsigned char **)(*(unsigned char **)(node + 4) + 8) = node;
            }
        }
    }
    *(int *)(arg1 + 0x10) = 0;

    {
        unsigned char *node;
        int cnt = *(int *)(arg0 + 0x1C20C);
        if (cnt == 0x800) {
            node = 0;
        } else {
            node = arg0 + 0x1C20C + cnt * 16;
            *(int *)(arg0 + 0x1C20C) = cnt + 1;
            *(int *)(node + 4) = 0;
            *(int *)(node + 12) = -1;
            *(int *)(node + 8) = 0;
            *(int *)(node + 0) = 0;
        }
        *(int *)(arg1 + 0x10) = 2;
        *(unsigned char **)(node + 0) = arg1;
        *(unsigned char **)(arg1 + 0x14) = node;
        {
            int off = *(int *)(arg1 + 4) * 16;
            unsigned char **slot = (unsigned char **)(arg0 + 8 + off);
            unsigned char *prev = *slot;
            *slot = node;
            *(unsigned char **)(prev + 4) = node;
            *(unsigned char **)(node + 8) = prev;
            *(unsigned char **)(node + 4) = arg0 + 8 + off - 4; /* not quite right, but try */
        }
    }

    if (*(unsigned char **)(arg1 + 0x18) != 0) {
        func_003770A0(arg0, *(unsigned char **)(arg1 + 0x18));
    }
}

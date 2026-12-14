s32 func_00254558(void *arg0, void *arg1)
{
    s32 **start = *(s32 ***)((char *)arg1 + 0xC);
    s32 **end = *(s32 ***)((char *)arg1 + 0x10);
    s32 i = 0;
    s32 n = (s32)(end - start);
    int new_var;
    s32 **p;
    s32 *elem;
    s32 *qa;
    s32 *qb;
    new_var = 0;
    if (n > new_var)
    {
        p = start;
        do
        {
            elem = *p;
            qa = *(s32 **)((char *)elem + 0x18);
            if (*(s32 *)((char *)qa + 0x30) != 0)
            {
                return 0;
            }
            qb = *(s32 **)((char *)elem + 0x1C);
            if (*(s32 *)((char *)qb + 0x30) != 0)
            {
                return 0;
            }
            i++;
            p++;
        }
        while (i < n);
    }
    return 1;
}

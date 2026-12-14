s32 func_00254508(void *arg0, void *arg1)
{
    s32 **start = *(s32 ***)((char *)arg1 + 0xC);
    s32 **end = *(s32 ***)((char *)arg1 + 0x10);
    s32 i = 0;
    s32 n = (s32)(end - start);
    int new_var;
    s32 **p;
    new_var = 0;
    if (n > new_var)
    {
        p = start;
        do
        {
            if (*(s32 *)((char *)*p + 0x20) != 0)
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

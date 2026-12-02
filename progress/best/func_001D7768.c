s32 func_001D7768(void *arg0, s32 *arg1) {
    s32 idx = *arg1;
    s32 cap;
    s32 *arr;
    if (idx < 0) goto error;
    cap = *(s32 *)((char *)arg0 + 0x18);
    if (idx >= cap) goto error;
    arr = *(s32 **)((char *)arg0 + 0x00);
    return arr[idx];
error:
    return -1;
}

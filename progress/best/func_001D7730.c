s32 func_001D7730(void *arg0, void *arg1) {
    s32 idx;
    s32 cap;
    s32 *arr;

    idx = *(s32 *)arg1;
    if (idx < 0) goto fail;
    cap = *(s32 *)((char *)arg0 + 0x18);
    if (idx >= cap) goto fail;
    arr = *(s32 **)((char *)arg0 + 0x0C);
    return arr[idx];
fail:
    return -1;
}

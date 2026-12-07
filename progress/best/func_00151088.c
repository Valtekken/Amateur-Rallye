f32 func_00151088(void *arg0, s32 arg1) {
    s32 count;
    f32 *arr;
    s32 i;
    count = *(s32 *)((char *)arg0 + 0xB0);
    if (count <= 0) goto end;
    i = 0;
    while (1) {
        if (arg1 == 0) {
            count = *(s32 *)((char *)arg0 + 0xB0);
            arr = *(f32 **)((char *)arg0 + 0x88);
            return arr[i];
        }
        count = *(s32 *)((char *)arg0 + 0xB0);
        i = i + 1;
        arg1 = arg1 - 1;
        if (i < count) {
            arr = *(f32 **)((char *)arg0 + 0x88);
            if (arr[i] == -1.0f) {
                arg1 = arg1 - 1;
            }
        }
        if (i >= count) break;
    }
end:
    count = *(s32 *)((char *)arg0 + 0xB0);
    arr = *(f32 **)((char *)arg0 + 0x88);
    return arr[count - 1];
}

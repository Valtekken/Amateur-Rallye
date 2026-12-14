typedef struct { char pad0[0x88]; f32 *arr; char pad1[0xB0 - 0x8C]; s32 count; } Obj;
f32 func_00151088(Obj *obj, s32 arg1) {
    s32 i;
    f32 *arr;
    s32 count;
    s32 last;
    if (obj->count <= 0) goto end;
    i = 0;
    while (1) {
        if (arg1 == 0) {
            count = obj->count;
            arr = obj->arr;
            return arr[i];
        }
        count = obj->count;
        i = i + 1;
        arg1 = arg1 - 1;
        if (i < count) {
            arr = obj->arr;
            if (arr[i] == -1.0f) {
                arg1 = arg1 - 1;
            }
        }
        if (i >= count) break;
    }
end:
    count = obj->count;
    arr = obj->arr;
    last = count - 1;
    return arr[last];
}

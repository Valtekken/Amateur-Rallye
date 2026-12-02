extern f32 *func_00155D50(s32 handle, s32 a, s32 b);   /* returns pointer to an f32 */

f32 func_00261938(s32 *handlePtr, s32 *aPtr, s32 *bPtr) {
    s32 handle = *handlePtr;

    if (handle == 0)
        return 1e-5f;                     /* safe epsilon default */

    return *func_00155D50(handle, *aPtr, *bPtr);
}

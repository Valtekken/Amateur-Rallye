extern f32 func_003F3E80(void *, void *, f32);

s32 func_00283C68(void *arg0, void *arg1) {
    void *ptr0 = *(void**)((char*)arg0 + 0xC);
    void *base1 = *(void**)((char*)arg1 + 0x50);
    void *base0 = *(void**)((char*)ptr0 + 0x50);
    
    f32 *v0 = (f32*)((char*)base0 + 0x50);
    f32 *v1 = (f32*)((char*)base1 + 0x50);
    
    f32 dx = v0[0] - v1[0];
    f32 dy = v0[1] - v1[1];
    f32 dz = v0[2] - v1[2];
    
    f32 dx2 = dx * dx;
    f32 dy2 = dy * dy;
    f32 dz2 = dz * dz;
    
    f32 dist2 = dx2 + dy2 + dz2;
    
    // NaN check on dz2 (matches target: c.eq.s on dz*dz result)
    if (dz2 != dz2) {
        dist2 = func_003F3E80(base0, base1, dist2);
    }
    
    return dist2 < 10.0f;
}

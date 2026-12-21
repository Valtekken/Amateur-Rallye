void func_0027C520(void *arg0, void *arg1) {
    float *m = (float*)((u8*)arg1 + 0xBC);
    float *v = (float*)((u8*)arg1 + 0x94);
    float *w = (float*)((u8*)arg1 + 0xA0);
    float *out = (float*)arg0;
    
    float m00 = m[0], m01 = m[1], m02 = m[2];
    float m10 = m[3], m11 = m[4], m12 = m[5];
    float m22 = m[6];
    float m20 = m[7], m21 = m[8];
    
    float v0 = v[0], v1 = v[1], v2 = v[2];
    float w0 = w[0], w1 = w[1], w2 = w[2];
    
    float d[3];
    
    // Row 1 first (matches target f4 computation)
    d[1] = m10 * v0 + m11 * v1 + m12 * v2;
    
    // Row 2 (matches target f2 computation)  
    d[2] = m20 * v0 + m21 * v1 + m22 * v2;
    
    // Row 0 (matches target f0 computation)
    d[0] = m00 * v0 + m01 * v1 + m02 * v2;
    
    // Store in order: d[1], d[2], d[0]
    // Then subtract from w in order: x, z, y
    out[0] = w0 - d[0];
    out[2] = w2 - d[2];
    out[1] = w1 - d[1];
}

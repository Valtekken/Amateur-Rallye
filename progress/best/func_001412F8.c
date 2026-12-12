void func_001412F8(f32 *arg1, f32 fparg0) {
    f32 sp[4];
    f32 t;
    
    if (1.0f < fparg0) fparg0 = 1.0f;
    if (fparg0 < 0.0f) fparg0 = 0.0f;
    
    t = 1.0f - fparg0;
    
    if (0.8f < t) {
        arg1[3] = 1.0f;
        sp[0] = 1.0f;
        sp[1] = 1.0f;
        sp[2] = 1.0f;
        sp[3] = 1.0f;
        arg1[0] = 1.0f;
        arg1[1] = 1.0f;
        arg1[2] = 1.0f;
        return;
    }
    
    if (0.6f < t && t <= 0.8f) {
        arg1[3] = 1.0f;
        arg1[2] = 0.0f;
        sp[0] = 0.0f;
        sp[1] = 1.0f;
        sp[2] = 0.0f;
        sp[3] = 1.0f;
        arg1[0] = 0.0f;
        arg1[1] = 1.0f;
        return;
    }
    
    if (0.4f < t && t <= 0.6f) {
        sp[2] = 0.0f;
        arg1[3] = 1.0f;
        arg1[2] = sp[2];
        sp[0] = 1.0f;
        sp[1] = 1.0f;
        sp[3] = 1.0f;
        arg1[0] = 1.0f;
        arg1[1] = 1.0f;
        return;
    }
    
    if (0.2f < t && t <= 0.4f) {
        arg1[3] = 1.0f;
        arg1[1] = 0.75f;
        arg1[2] = 0.3f;
        sp[0] = 1.0f;
        sp[1] = 0.75f;
        sp[2] = 0.3f;
        sp[3] = 1.0f;
        arg1[0] = 1.0f;
        return;
    }
    
    sp[1] = 0.0f;
    arg1[3] = 1.0f;
    arg1[2] = sp[1];
    sp[0] = 1.0f;
    sp[2] = 0.0f;
    sp[3] = 1.0f;
    arg1[0] = 1.0f;
    arg1[1] = sp[1];
}

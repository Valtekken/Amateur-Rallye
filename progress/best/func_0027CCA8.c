void func_0027CCA8(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 *p = arg1 + 0xA0/4;
    f32 *q = arg1 + 0x128/4;
    f32 *r = arg1 + 0x11C/4;
    
    // Load and compute in exact target order: dz, dy, dx
    register f32 dz = arg2[2] - p[2];
    register f32 dy = arg2[1] - p[1];
    register f32 dx = arg2[0] - p[0];
    
    // Force stack spills at exact offsets matching target
    f32 sp_dz __attribute__((aligned(4))) = dz;
    f32 sp_dy __attribute__((aligned(4))) = dy;
    f32 sp_dx __attribute__((aligned(4))) = dx;
    
    f32 qx = q[0];
    f32 qy = q[1];
    f32 qz = q[2];
    
    // Cross product in target mul order: f8=qx*dz, f2=qx*dy, f5=qz*dx, f3=qy*dx, f1=qz*dy, f0=qy*dz
    f32 t0 = qx * sp_dz;   // f8
    f32 t1 = qx * sp_dy;   // f2
    f32 t2 = qz * sp_dx;   // f5
    f32 t3 = qy * sp_dx;   // f3
    f32 t4 = qz * sp_dy;   // f1
    f32 t5 = qy * sp_dz;   // f0
    
    f32 cross_x = t2 - t3;  // crx = qz*dx - qy*dx ? No, target has different
    f32 cross_y = t5 - t4;  // cry = qy*dz - qz*dy
    f32 cross_z = t1 - t0;  // crz = qx*dy - qx*dz
    
    f32 rx = r[0];
    f32 ry = r[1];
    f32 rz = r[2];
    
    arg0[0] = rx + cross_x;
    arg0[2] = rz + cross_z;
    arg0[1] = ry + cross_y;
}

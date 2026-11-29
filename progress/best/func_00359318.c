void func_00359318(f32 *a, f32 *b, f32 *c, f32 *out) {
    f32 one = 1.0f;
    f32 ax = a[0], ay = a[1], az = a[2];
    f32 d1x = b[0]-ax, d1y = b[1]-ay, d1z = b[2]-az;
    f32 d2x = c[0]-ax, d2y = c[1]-ay, d2z = c[2]-az;
    f32 inv_ay = one/ay, inv_ax = one/ax;
    f32 det = d1x*d2y - d1y*d2x;
    f32 inv_det = one/det;
    f32 t1 = d2x*(ay*inv_det), t2 = d1x*(ay*inv_det);
    f32 t3 = d2y*(ax*inv_det), t4 = d1y*(ax*inv_det);
    f32 dc2 = d1z*t1 - t2*d2z;
    f32 dc1 = t4*d2z - d1z*t3;
    out[1] = dc1 * (-inv_ax);
    out[2] = dc2 * (-inv_ay);
    out[0] = (dc1 - dc1*(inv_ax*0.0f)) + (dc2 - dc2*(inv_ay*0.0f)) + az;
}

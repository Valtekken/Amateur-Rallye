void func_00258F80(void *arg0, void *arg1, void *arg2) {
    int i;
    int off;
    i = 0;
    if (*(int *)((char *)arg0 + 8) > 0) {
        off = 0;
        do {
            float *src = (float *)(*(int *)((char *)arg0 + 0x10) + off);
            float *dst = (float *)(*(int *)((char *)arg0 + 0x14) + off);
            float x = src[0];
            float y = src[1];
            float z = src[2];
            float rx = *(float *)((char *)arg1 + 0x0) * x + *(float *)((char *)arg1 + 0x4) * y + *(float *)((char *)arg1 + 0x8) * z;
            float ry = *(float *)((char *)arg1 + 0xC) * x + *(float *)((char *)arg1 + 0x10) * y + *(float *)((char *)arg1 + 0x14) * z;
            float rz = *(float *)((char *)arg1 + 0x18) * x + *(float *)((char *)arg1 + 0x1C) * y + *(float *)((char *)arg1 + 0x20) * z;
            float fx = rx + *(float *)((char *)arg2 + 0x0);
            float fy = ry + *(float *)((char *)arg2 + 0x4);
            float fz = rz + *(float *)((char *)arg2 + 0x8);
            i++;
            dst[0] = fx;
            dst[1] = fy;
            dst[2] = fz;
            off += 0xC;
        } while (i < *(int *)((char *)arg0 + 8));
    }
}

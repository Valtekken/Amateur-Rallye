void func_00259078(void *arg0, void *arg1, void *arg2) {
    int i;
    int off;
    i = 0;
    if (*(int *)((char *)arg0 + 8) > 0) {
        off = 0;
        do {
            float *p = (float *)(*(int *)((char *)arg0 + 0x10) + off);
            float x = p[0];
            float y = p[1];
            float z = p[2];
            float rx = *(float *)((char *)arg1 + 0x0) * x + *(float *)((char *)arg1 + 0x4) * y + *(float *)((char *)arg1 + 0x8) * z;
            float ry = *(float *)((char *)arg1 + 0xC) * x + *(float *)((char *)arg1 + 0x10) * y + *(float *)((char *)arg1 + 0x14) * z;
            float rz = *(float *)((char *)arg1 + 0x18) * x + *(float *)((char *)arg1 + 0x1C) * y + *(float *)((char *)arg1 + 0x20) * z;
            float fx = rx + *(float *)((char *)arg2 + 0x0);
            float fy = ry + *(float *)((char *)arg2 + 0x4);
            float fz = rz + *(float *)((char *)arg2 + 0x8);
            i++;
            p[0] = fx;
            p[1] = fy;
            p[2] = fz;
            off += 0xC;
        } while (i < *(int *)((char *)arg0 + 8));
    }
}

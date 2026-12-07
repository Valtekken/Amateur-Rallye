void func_0012BBF8(void *arg0)
{
    int count = ((*(int *)((char *)arg0 + 0x14) - *(int *)((char *)arg0 + 0x10)) * (int)0xB6DB6DB7) >> 2;
    float acc = 0.0f;
    float step = 6.283185f / (float)count;
    if (count > 0) {
        int i = count;
        int off = 0;
        do {
            *(float *)(*(int *)((char *)arg0 + 0x10) + off + 4) = acc;
            off += 0x1C;
            i--;
            acc += step;
        } while (i != 0);
    }
}

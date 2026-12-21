extern void func_001FBFE8(void *);

void func_001FBD18(void *arg0) {
    char *p;
    char *end;
    char *tmp;
    int flag;
    float z;

    p = (char *)arg0;
    tmp = p + 0x50;
    if (p < tmp) {
        z = 0.0f;
        end = tmp;
        do {
            func_001FBFE8(p);
            flag = 1;
            if (!(z < *(float *)(p + 0x24))) {
                flag = 0;
            }
            if (flag == 0) {
                p += 0x50;
            } else {
                func_001FBFE8(p + 0x28);
                p += 0x50;
            }
        } while (p < end);
    }
}

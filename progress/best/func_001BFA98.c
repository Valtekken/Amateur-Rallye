static inline void vcall(void *o) {
    void *vt = *(void **)((char *)o + 0xDC);
    s16 off = *(s16 *)((char *)vt + 0x28);
    void (*f)(void *) = *(void (**)(void *))((char *)vt + 0x2C);
    f((char *)o + off);
}

void func_001BFA98(void *arg0) {
    u8 *s1 = (u8 *)arg0;
    void **v = (void **)(s1 + 4);
    void **it = v[0];
    void *obj;
    if (it != v[1]) {
        do {
            obj = *it;
            it = it + 1;
            vcall(obj);
        } while (it != v[1]);
    }
    obj = *(void **)(s1 + 0x1C); if (obj != NULL) vcall(obj);
    obj = *(void **)(s1 + 0x20); if (obj != NULL) vcall(obj);
    obj = *(void **)(s1 + 0x24); if (obj != NULL) vcall(obj);
    obj = *(void **)(s1 + 0x2C); if (obj != NULL) vcall(obj);
}

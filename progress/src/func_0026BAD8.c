typedef struct { char b[0x30]; unsigned last; } Item34;
typedef struct { char pad[0xAC]; Item34 item; } Src;
void *func_0026BAD8(Item34 *dst, Src *src) {
    *dst = src->item;
    return dst;
}

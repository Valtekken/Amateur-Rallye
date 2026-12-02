void func_001D7000(void *arg0) {
    u32 end;
    u32 start;
    u32 diff;
    u32 p;

    end = *(u32 *)((char *)arg0 + 4);
    start = *(u32 *)((char *)arg0 + 0);
    diff = end - start;
    if (start < end) {
        p = start + 0x24;
        do {
            p += 0x24;
        } while (p < end);
    }
    *(u32 *)((char *)arg0 + 4) = end - diff;
}

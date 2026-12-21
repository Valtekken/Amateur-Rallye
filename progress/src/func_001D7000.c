void func_001D7000(void *arg0) {
    u32 *base = (u32 *)arg0;
    u32 end = base[1];
    u32 start = base[0];
    u32 end2 = start + (end - start);
    u32 diff = end2 - start;
    
    if (start < end) {
        u32 p = start + 0x24;
        while (p < end) {
            p += 0x24;
        }
    }
    
    base[1] = end2 - diff;
}

s32 func_003DB410(u32);

s64 func_003DBC50(void *arg0, s32 *arg1) {
    u32 *base;
    u32 *end_ptr;
    u32 word0;
    s32 bitpos;
    u32 upper;
    u32 lower;

    base = (u32 *)((u8 *)arg0 + 0x14);
    end_ptr = base + *(s32 *)((u8 *)arg0 + 0x10);
    end_ptr--;
    word0 = *end_ptr;
    bitpos = func_003DB410(word0);
    *arg1 = 0x20 - bitpos;

    if (bitpos < 0xB) {
        u32 word1;
        upper = (word0 >> (0xB - bitpos)) | 0x3FF00000;
        if (base < end_ptr) {
            word1 = end_ptr[-1];
        } else {
            word1 = 0;
        }
        lower = (word0 << (bitpos + 0x15)) | (word1 >> (11 - bitpos));
    } else {
        u32 word1;
        s32 shift;

        if (base < end_ptr) {
            end_ptr--;
            word1 = *end_ptr;
        } else {
            word1 = 0;
        }
        shift = bitpos - 0xB;
        if (shift != 0) {
            u32 hi;
            hi = (word1 >> (-shift)) | 0x3FF00000;
            upper = (word0 << shift) | hi;
            word0 = 0;
            if (base < end_ptr) {
                word0 = end_ptr[-1];
            }
            lower = (word1 << shift) | (word0 >> (-shift));
        } else {
            upper = word0 | 0x3FF00000;
            lower = word1;
        }
    }

    return ((s64)upper << 32) | (u32)lower;
}

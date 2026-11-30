extern u32 D_0040E618[];

typedef struct {
    s32 unk_00;
    s32 unk_04;
} S_func_0033D348_arg3;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} S_func_0033D348_arg0;

typedef struct {
    s32 ptr;
    s32 val;
} Entry;

void func_0033D348(S_func_0033D348_arg0 *vec, Entry *insert_pos, u32 count, S_func_0033D348_arg3 *src) {
    s32 sp10;
    u32 sp14;
    Entry *var_16, *var_17, *var_20;
    s32 var_22, var_18;
    s32 *hdr;
    s32 size, num_elements, offset, new_offset, num_to_move;
    s32 new_cap, old_size, old_num;

    sp14 = count;
    if (count == 0) {
        return;
    }

    size = vec->unk_08 - vec->unk_04;
    num_elements = size >> 3;
    if ((u32)num_elements >= count) {
        offset = (vec->unk_04 - vec->unk_00) >> 3;
        if ((u32)offset < count) {
            sp10 = offset;
            new_offset = offset + count;
            var_22 = new_offset * 8;
            if (new_offset != 0) {
                if (var_22 != 0) {
                    var_20 = (Entry *)func_002B1FC0(var_22);
                    if (var_20 == NULL) {
                        var_20 = (Entry *)func_003D2910(var_22);
                    }
                } else if (D_0040E618[-1] != 0) {
                    var_20 = (Entry *)D_0040E618[-1];
                    D_0040E618[-1] = *(u32 *)var_20;
                } else {
                    func_00152D28();
                    var_20 = 0;
                }
            } else {
                var_20 = 0;
                var_22 = 0;
            }

            var_17 = (Entry *)vec->unk_04;
            func_001D9F40(insert_pos, var_17, var_20);
            vec->unk_04 = vec->unk_04 + (count * 8);
            num_to_move = ((vec->unk_04 - (s32)insert_pos) >> 3);
            if (num_to_move > 0) {
                do {
                    var_17--;
                    hdr = (s32 *)((u8 *)var_17->ptr - 0x10);
                    hdr[2]--;
                    if (hdr[2] == 0) {
                        if (hdr[1] + 0x10 == 0) {
                            *(u32 *)var_17->ptr = D_0040E618[-1];
                            D_0040E618[-1] = (u32)hdr;
                        } else {
                            func_002B2028(hdr);
                        }
                    }
                    var_16 = var_17 + 1;
                } while (--num_to_move);
            }
            func_001D94C0(insert_pos, insert_pos + count, var_20);
        } else {
            func_001D9598(insert_pos, count - offset, (Entry *)src);
            vec->unk_04 = vec->unk_04 + (count * 8);
            func_001D9F40(insert_pos, insert_pos + count, insert_pos);
            vec->unk_04 = vec->unk_04 + (offset * 8);
            func_001D94C0(insert_pos, insert_pos + count, insert_pos);
        }
    } else {
        new_cap = num_elements + count;
        var_22 = new_cap * 8;
        if (var_22 != 0) {
            var_20 = (Entry *)func_002B1FC0(var_22);
            if (var_20 == NULL) {
                var_20 = (Entry *)func_003D2910(var_22);
            }
        } else if (D_0040E618[-1] != 0) {
            var_20 = (Entry *)D_0040E618[-1];
            D_0040E618[-1] = *(u32 *)var_20;
        } else {
            func_00152D28();
            var_20 = 0;
        }

        func_001D9F40((Entry *)vec->unk_00, insert_pos, var_20);
        func_001D9598(insert_pos, count, (Entry *)src);
        func_001D9F40(insert_pos, (Entry *)vec->unk_04, (Entry *)((u8 *)var_20 + (count * 8)));

        var_16 = (Entry *)vec->unk_00;
        var_17 = (Entry *)vec->unk_04;
        if ((s32)var_16 < (s32)var_17) {
            do {
                hdr = (s32 *)((u8 *)var_16->ptr - 0x10);
                hdr[2]--;
                if (hdr[2] == 0) {
                    if (hdr[1] + 0x10 == 0) {
                        *(u32 *)var_16->ptr = D_0040E618[-1];
                        D_0040E618[-1] = (u32)hdr;
                    } else {
                        func_002B2028(hdr);
                    }
                }
                var_16++;
            } while ((s32)var_16 < (s32)var_17);
        }

        old_size = vec->unk_08 - vec->unk_00;
        old_num = old_size >> 3;
        if (old_num != 0) {
            if (old_num * 8 != 0) {
                func_002B2028((void *)vec->unk_00);
            } else {
                *(u32 *)vec->unk_00 = D_0040E618[-1];
                D_0040E618[-1] = (u32)vec->unk_00;
            }
        }

        vec->unk_04 = (s32)((u8 *)var_20 + (count * 8));
        vec->unk_08 = (s32)var_20 + var_22;
        vec->unk_00 = (s32)var_20;
    }

    hdr = (s32 *)((u8 *)src->unk_00 - 0x10);
    hdr[2]--;
    if (hdr[2] == 0) {
        if (hdr[1] + 0x10 != 0) {
            func_002B2028(hdr);
            return;
        }
        *(u32 *)src->unk_00 = D_0040E618[-1];
        D_0040E618[-1] = (u32)hdr;
    }
}

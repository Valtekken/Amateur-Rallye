u64 *func_003A5340(register u64 *arg0) {
    *(s16 *)arg0 = 0;
    *arg0 = *arg0 & 0x000000080000FFFFULL;
    *arg0 = *arg0 & 0x00000017FFFFFFFFULL;
    *arg0 = *arg0 & 0xFFF0000FFFFFFFFFULL;
    return arg0;
}

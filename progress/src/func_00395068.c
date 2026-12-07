u32 func_00395068(register u32 arg0) {
    u32 sp0;

    sp0 = 0x10;
loop_1:
    if (sp0 >= arg0) goto done;
    sp0 *= 2;
    goto loop_1;
done:
    return sp0;
}

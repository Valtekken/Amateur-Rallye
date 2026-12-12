struct S7880 { char pad[6]; s16 mode; };
extern struct S7880 *func_003C7880(void);
void func_003C8B88(void *arg0) {
    struct S7880 *v0 = func_003C7880();
    if (v0->mode == 1) {
        *(volatile s64 *)0x12000000 = *(s64 *)((u8 *)arg0 + 0);
        *(volatile s64 *)0x12000070 = *(s64 *)((u8 *)arg0 + 0x10);
        *(volatile s64 *)0x12000080 = *(s64 *)((u8 *)arg0 + 0x18);
        *(volatile s64 *)0x120000C0 = *(s64 *)((u8 *)arg0 + 0x20);
        return;
    }
    *(volatile s64 *)0x12000000 = *(s64 *)((u8 *)arg0 + 0);
    *(volatile s64 *)0x12000020 = *(s64 *)((u8 *)arg0 + 8);
    *(volatile s64 *)0x12000090 = *(s64 *)((u8 *)arg0 + 0x10);
    *(volatile s64 *)0x120000A0 = *(s64 *)((u8 *)arg0 + 0x18);
    *(volatile s64 *)0x120000E0 = *(s64 *)((u8 *)arg0 + 0x20);
}

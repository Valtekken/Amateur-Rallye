void func_003AC5A0(void *, void *);
u16 *func_003A65D8(register u16 *a, register u16 *b) { *a = *b; func_003AC5A0((u8 *)a + 4, (u8 *)b + 4); return a; }

extern void *func_0015E848(void);
typedef struct { unsigned char pad[0x10]; short off; unsigned char pad2[2]; void (*fn)(void*); } Vtbl;
void func_002A1070(void){ void *obj=func_0015E848(); Vtbl *vt=*(Vtbl**)obj; vt->fn((char*)obj+vt->off); }

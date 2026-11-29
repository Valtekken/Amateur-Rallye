typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} UnkArray;

extern void *D_002AD408(s32 size);
extern void *func_0017E620(void);
extern s32 func_00195788(s32 a, s32 b);
extern s32 func_00195B58(s32 a, s32 b);
extern s32 func_00196028(void);
extern void func_001D2458(void *dst, const char *src);
extern void func_001D2488(s32 offset, void *src);
extern void func_001535C8(UnkArray *arr, s32 offset, void *src);
extern void D_002AD390(void *ptr);
extern s32 func_001E4280(void);
extern void func_001D4040(void *dst, const char *src);
extern void func_001E4040(s32 a, void *b, void *c);

extern char D_0044B2F8[];

void func_0013CAC8(void) {
    UnkArray *arr;
    char buf[16];
    s32 i;
    void *obj;
    void **vtable;
    char *(*fn)(void *, s32, s32);
    s16 off;
    char *str;
    s32 r;

    arr = (UnkArray *)D_002AD408(0xC);
    arr->unk0 = 0;
    arr->unk4 = 0;
    arr->unk8 = 0;

    i = 15;
    while (i < 19) {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 0x35, i);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
        i++;
    }

    if (func_00195788(func_00196028(), 6) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 0x35, 0x13);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    } else {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 6, 8);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    }

    if (func_00195788(func_00196028(), 7) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 0x35, 0x14);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    } else {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 6, 8);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    }

    if (func_00195788(func_00196028(), 8) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 0x35, 0x15);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    } else {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 6, 8);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    }

    if (func_00195788(func_00196028(), 0xB) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 0x35, 0x16);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    } else {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 6, 8);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    }

    if (func_00195788(func_00196028(), 0xC) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 0x35, 0x17);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    } else {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 6, 8);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    }

    if (func_00195788(func_00196028(), 0xD) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 0x35, 0x18);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    } else {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 6, 8);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    }

    if (func_00195788(func_00196028(), 0xE) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 0x35, 0x19);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    } else {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 6, 8);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    }

    if (func_00195788(func_00196028(), 0xE) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 0x35, 0x1A);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    } else {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 6, 8);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    }

    if (func_00195788(func_00196028(), 0xE) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 0x35, 0x1B);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    } else {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 6, 8);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    }

    if (func_00195788(func_00196028(), 0xE) != 0 || func_00195B58(func_00196028(), 0) != 0 || func_00195B58(func_00196028(), 6) != 0) {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 0x35, 0x1C);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    } else {
        obj = func_0017E620();
        vtable = *(void ***)obj;
        fn = *(char *(**)(void *, s32, s32))((u8 *)vtable + 0x2C);
        off = *(s16 *)((u8 *)vtable + 0x28);
        str = fn((u8 *)obj + off, 6, 8);
        func_001D2458(buf, str);
        if (arr->unk4 != arr->unk8) {
            if (arr->unk4 != 0) {
                func_001D2488(arr->unk4, buf);
            }
            arr->unk4 += 4;
        } else {
            func_001535C8(arr, arr->unk4, buf);
        }
        D_002AD390(buf);
    }

    r = func_001E4280();
    func_001D4040(buf, D_0044B2F8);
    func_001E4040(r, buf, arr);
}

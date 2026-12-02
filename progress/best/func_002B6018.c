extern s32 func_002B6100(void *);
extern s32 func_002B61D0(void *, void *, s32, s32);
extern char D_0047EDB8[];
extern void func_003F9698(char *, ...);

s32 func_002B6018(void *arg0, s8 *path) {
    u8 buf[0x20];
    s32 found = 0;
    s8 c = *path;
    s32 bs = 0x5C;
    s32 colon = ':';
    u8 *ptr = buf;
    s32 i = 0;
    
    if (c != bs && c != 0) {
        if (c == colon) {
            *ptr = (u8)c;
            ptr[1] = 0;
            found = 1;
        } else {
            while (1) {
                if (c == bs) break;
                *ptr = (u8)c;
                i++;
                if (i >= 0x1F) break;
                ptr++;
                c = path[i];
                if (c == 0) break;
                if (c == colon) {
                    *ptr = (u8)c;
                    ptr[1] = 0;
                    found = 1;
                    break;
                }
            }
        }
    }
    
    s32 ret;
    if (found) {
        ret = func_002B61D0(arg0, buf, 1, colon);
    } else {
        ret = func_002B6100(arg0);
    }
    
    if (ret == 0) {
        func_003F9698(D_0047EDB8, path);
    }
    return ret;
}

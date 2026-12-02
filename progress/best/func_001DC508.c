extern void func_001DCC78(void *, s32, s32, s32);

void func_001DC508(void *arg0, s32 arg1) {
    s32 row = 0;
    s32 col = 0;
    if (*(s32*)((char*)arg0 + 0x10) > 0) {
        do {
            col = 0;
            if (*(s32*)((char*)arg0 + 0xC) > 0) {
                do {
                    func_001DCC78(arg0, col, row, arg1);
                    col++;
                } while (col < *(s32*)((char*)arg0 + 0xC));
            }
            row++;
        } while (row < *(s32*)((char*)arg0 + 0x10));
    }
}

extern void *D_0040E618[];
extern void func_002B2028(void *);
extern void func_003F93CC(void *, void *, s32);
extern void D_002AD390(void *);

typedef struct { s32 *begin; s32 *end; s32 *cap; } Vec;
typedef struct { s32 pad0; s32 *begin; s32 pad2; s32 *end; } Inner;
typedef struct {
    u8 pad0[8];
    Vec v08;
    Vec v14;
    Vec v20;
    Vec v2C;
    Vec v38;
    u8 pad44[4];
    struct { Inner *begin; Inner *end; Inner *cap; } v48;
} Obj;

void func_00165748(Obj *obj, s32 arg1) {
    Vec *v2C = &obj->v2C;
    Vec *v14 = &obj->v14;
    Vec *v20 = &obj->v20;
    Vec *v08 = &obj->v08;
    Vec *v38 = &obj->v38;
    void *v48 = &obj->v48;
    s32 flag = arg1 & 1;

    {
        s32 *b = obj->v2C.begin;
        s32 *e = v2C->end;
        s32 d = (s32)e - (s32)b;
        if ((u32)b < (u32)e) { s32 *p=b+8; while((u32)p < (u32)e) p+=8; }
        v2C->end = (s32*)((u8*)e - d);
    }
    {
        s32 *b = obj->v14.begin;
        s32 *e = v14->end;
        s32 d = (s32)e - (s32)b;
        if ((u32)b < (u32)e) { s32 *p=b+8; while((u32)p < (u32)e) p+=8; }
        v14->end = (s32*)((u8*)e - d);
    }
    {
        s32 *b = obj->v20.begin;
        s32 *e = v20->end;
        s32 d = (s32)e - (s32)b;
        if ((u32)b < (u32)e) { s32 *p=b+8; while((u32)p < (u32)e) p+=8; }
        v20->end = (s32*)((u8*)e - d);
    }

    {
        s32 *b = v08->begin;
        s32 *e = v08->end;
        func_003F93CC(b, e, 0);
        v08->end = (s32*)((u8*)v08->end - ((s32)e - (s32)b));
    }

    {
        Inner *it = obj->v48.begin;
        Inner *end = obj->v48.end;
        if ((u32)it < (u32)end) {
            do {
                s32 *b = it->begin;
                s32 *e = it->end;
                s32 bytes = (s32)e - (s32)b;
                s32 n = bytes >> 2;
                if (n != 0) {
                    if ((n << 2) != 0) {
                        func_002B2028(b);
                    } else {
                        *b = (s32)D_0040E618[-1];
                        D_0040E618[-1] = b;
                    }
                }
                it++;
            } while ((u32)it < (u32)end);
        }
    }

    {
        void *b = obj->v48.begin;
        s32 n = ((s32)obj->v48.cap - (s32)b) >> 4;
        if (n != 0) {
            if ((n << 4) != 0) func_002B2028(b);
            else { *(void**)b = D_0040E618[-1]; D_0040E618[-1] = b; }
        }
    }
    {
        void *b = v38->begin;
        s32 n = ((s32)v38->cap - (s32)b) >> 2;
        if (n != 0) {
            if ((n << 2) != 0) func_002B2028(b);
            else { *(void**)b = D_0040E618[-1]; D_0040E618[-1] = b; }
        }
    }
    {
        void *b = v2C->begin;
        s32 n = ((s32)v2C->cap - (s32)b) >> 5;
        if (n != 0) {
            if ((n << 5) != 0) func_002B2028(b);
            else { *(void**)b = D_0040E618[-1]; D_0040E618[-1] = b; }
        }
    }
    {
        void *b = v20->begin;
        s32 n = ((s32)v20->cap - (s32)b) >> 5;
        if (n != 0) {
            if ((n << 5) != 0) func_002B2028(b);
            else { *(void**)b = D_0040E618[-1]; D_0040E618[-1] = b; }
        }
    }
    {
        void *b = v14->begin;
        s32 n = ((s32)v14->cap - (s32)b) >> 5;
        if (n != 0) {
            if ((n << 5) != 0) func_002B2028(b);
            else { *(void**)b = D_0040E618[-1]; D_0040E618[-1] = b; }
        }
    }
    {
        void *b = v08->begin;
        s32 n = ((s32)v08->cap - (s32)b) >> 2;
        if (n != 0) {
            if ((n << 2) != 0) func_002B2028(b);
            else { *(void**)b = D_0040E618[-1]; D_0040E618[-1] = b; }
        }
    }

    if (flag != 0) {
        D_002AD390(obj);
    }
}

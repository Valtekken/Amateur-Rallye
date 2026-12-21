typedef struct { f32 x; f32 y; f32 z; } V3;
typedef struct { u8 pad0[0x40]; f32 step; u8 pad1[8]; f32 ox; u8 pad2[4]; f32 oz; } Grid;
typedef struct { s32 x; s32 z; } Cell;
extern f32 func_003F3058(f32);
void func_00209B78(Grid *g, V3 *pos, Cell *cells, s32 *count, f32 r) {
    V3 lo;
    V3 hi;
    s32 minX, minZ, maxX, maxZ;
    s32 j;
    s32 i;
    lo.x = pos->x;
    lo.y = pos->y;
    lo.z = pos->z;
    lo.x -= r;
    lo.z -= r;
    minX = (s32)func_003F3058((lo.x - g->ox) / g->step);
    minZ = (s32)func_003F3058((lo.z - g->oz) / g->step);
    hi.x = pos->x;
    hi.y = pos->y;
    hi.z = pos->z;
    hi.x += r;
    hi.z += r;
    maxX = (s32)func_003F3058((hi.x - g->ox) / g->step);
    maxZ = (s32)func_003F3058((hi.z - g->oz) / g->step);
    *count = 0;
    for (i = minX; i <= maxX; i++) {
        for (j = minZ; j <= maxZ; j++) {
            cells[*count].x = i;
            cells[*count].z = j;
            (*count)++;
        }
    }
}

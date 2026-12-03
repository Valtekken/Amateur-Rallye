typedef struct {
    float   fov;            /* 0x00 */
    s32     flag;           /* 0x04 */
    /* 0x08 … 0x37 untouched */
    float   fov2;           /* 0x38 */
    /* 0x3C untouched */
    float   mtxView[4][4];  /* 0x40 – identity */
    s32     unk80;          /* 0x80 */
    s32     unk84;          /* 0x84 */
    s32     width;          /* 0x88 = 320 */
    s32     height;         /* 0x8C = 240 */
    float   mtxProj[4][4];  /* 0x90 – identity */
    s32     unkD0;          /* 0xD0 */
} Camera;

void func_002006C0(Camera *cam)
{
    cam->flag  = 1;
    cam->fov2  = 45.0f;
    cam->unkD0 = 0;
    cam->fov   = 45.0f;

    /* identity at 0x90 (mtxProj) */
    cam->mtxProj[0][0] = 1.0f;  cam->mtxProj[0][1] = 0.0f;
    cam->mtxProj[0][2] = 0.0f;  cam->mtxProj[0][3] = 0.0f;
    cam->mtxProj[1][0] = 0.0f;  cam->mtxProj[1][1] = 1.0f;
    cam->mtxProj[1][2] = 0.0f;  cam->mtxProj[1][3] = 0.0f;
    cam->mtxProj[2][0] = 0.0f;  cam->mtxProj[2][1] = 0.0f;
    cam->mtxProj[2][2] = 1.0f;  cam->mtxProj[2][3] = 0.0f;
    cam->mtxProj[3][0] = 0.0f;  cam->mtxProj[3][1] = 0.0f;
    cam->mtxProj[3][2] = 0.0f;  cam->mtxProj[3][3] = 1.0f;

    /* identity at 0x40 (mtxView) */
    cam->mtxView[0][0] = 1.0f;  cam->mtxView[0][1] = 0.0f;
    cam->mtxView[0][2] = 0.0f;  cam->mtxView[0][3] = 0.0f;
    cam->mtxView[1][0] = 0.0f;  cam->mtxView[1][1] = 1.0f;
    cam->mtxView[1][2] = 0.0f;  cam->mtxView[1][3] = 0.0f;
    cam->mtxView[2][0] = 0.0f;  cam->mtxView[2][1] = 0.0f;
    cam->mtxView[2][2] = 1.0f;  cam->mtxView[2][3] = 0.0f;
    cam->mtxView[3][0] = 0.0f;  cam->mtxView[3][1] = 0.0f;
    cam->mtxView[3][2] = 0.0f;  cam->mtxView[3][3] = 1.0f;

    cam->height = 240;
    cam->width  = 320;
    cam->unk80  = 0;
    cam->unk84  = 0;
}

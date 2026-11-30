typedef struct {
    u32 w[4];
} Quad0040C8040;

#define GS_CSR    ((volatile u64 *)0x12001000)
#define GS_BUSDIR ((volatile u64 *)0x12001040)
#define GIF_CTRL  ((volatile u32 *)0x10003000)
#define VIF1_STAT ((volatile u32 *)0x10003C00)
#define VIF1_FIFO ((volatile u32 *)0x10005000)
#define DMA1_CHCR ((volatile u32 *)0x10009000)

s32 func_003C8040(u64 *img_hi, u64 *img_lo, const u8 *data) {
    u32 psm = (u32)((img_hi[0] >> 24) & 0x3F);  /* bits 24-29 of word at 0x20 */
    u32 w   = (u32)(img_lo[0] & 0xFFF);         /* width, bits 0-11 of word at 0x40 */
    u32 h   = (u32)((img_lo[0] >> 32) & 0xFFF); /* height, bits 32-43 of word at 0x40 */
    s32 qwc = 0;
    s32 rem = 0;

    /* TODO: quadword count from psm, w, h via jtbl_004889B0 */
    /* TODO: wait on DMA1_CHCR STR bit, save IMR, set CSR, GIF_CTRL, BUSDIR */
    /* TODO: DMA path (set MADR/QWC) or FIFO path (write quads to VIF1_FIFO) */
    /* TODO: send trailing partial quadword and restore IMR */

    return 0;
}

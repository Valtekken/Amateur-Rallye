extern u32 D_0040E618[];
extern u32 D_004880F0;
extern u32 D_00488328;
extern void func_002B2028(void *);
extern s32 func_00151930(void *);
extern s32 func_00152720(void *, s32 *);
extern void func_002106B0(void *, s32);
extern void D_002AD390(void *);
extern void func_001DF180(void *, s32);
typedef struct { s32 len; s32 cap; s32 refs; s32 pad; } SHdr;
typedef struct { char *s; s32 refcount; } Entry;
typedef struct Reg { s32 *map; s32 unk04; s32 unk08; s32 *ids; s32 unk10; s32 unk14; s32 *free_b; s32 *free_e; s32 *free_c; Entry *entries; s32 count; s32 cap; s32 unk38; } Reg;
extern Reg D_004262D0;
static void ss_release(char **pp) { SHdr *s=(SHdr *)(*pp-0x10); if(--s->refs==0){ if(s->cap+0x10) func_002B2028(s); else { *(void**)s=(void*)D_0040E618[-1]; D_0040E618[-1]=(u32)s; } } }
static void handle_release(Reg*R, s32*h){ s32 id=*h; s32 ei,last,last_id; Entry*e,*le; if(id<0)return; ei=R->map[id]; e=&R->entries[ei]; if(--e->refcount!=0){*h=-1;return;} id=*h; last=R->count-1; R->count=last; ei=R->map[id]; e=&R->entries[ei]; if(ei!=last){ last_id=R->ids[last]; le=&R->entries[last]; if(le!=e){ ss_release(&e->s); { char*p=le->s; SHdr*s=(SHdr*)(p-0x10); if(s->pad) e->s=(char*)func_00151930(s); else { s->refs+=1; e->s=p; } } e->refcount=le->refcount; R->map[last_id]=ei; R->ids[ei]=last_id; } } { s32 tmp=id; if(R->free_e!=R->free_c){ if(R->free_e)*R->free_e=tmp; R->free_e+=1; } else func_00152720(R,&tmp); } *h=-1; }
void func_003BBEB0(void*a0, s32 arg1){
    u8*a=(u8*)a0; Reg*R=&D_004262D0; u8*arr,*elem; s32 n; u8*q;
    *(u32*)(a+0x10)=(u32)&D_00488328;
    handle_release(R,(s32*)(a+0x34));
    handle_release(R,(s32*)(a+0x38));
    { u8*beg=*(u8**)(a+0x74); u8*fin=*(u8**)(a+0x78); u32 save=(u32)fin,len=0; q=beg; if(beg<fin){len=(u32)fin-(u32)beg;q=beg+8;while(q<fin)q+=8;} *(u8**)(a+0x78)=(u8*)(save-len); }
    D_002AD390(*(void**)(a+0x24)); D_002AD390(*(void**)(a+0xF0)); D_002AD390(*(void**)(a+0xD4));
    arr=a+0x80;
    if(arr!=0 && arr!=a+0xBC){ elem=a+0xBC-0x14; do{ D_002AD390(*(void**)(elem+0x10)); func_002106B0(elem+0xC,2); elem-=0x14; }while(arr!=elem); }
    { u8*beg=*(u8**)(a+0x74); u8*fin=*(u8**)(a+0x78); u8*endc; u32 len; q=beg; if(beg<fin){q=beg+8;while(q<fin)q+=8;} beg=*(u8**)(a+0x74); endc=*(u8**)(a+0x7C); len=((u32)endc-(u32)beg)>>3; if(len!=0){ if(len*8) func_002B2028(beg); else { *(void**)beg=(void*)D_0040E618[-1]; D_0040E618[-1]=(u32)beg; } } }
    if(*(s32*)(a+0x38)>=0) handle_release(R,(s32*)(a+0x38));
    if(*(s32*)(a+0x34)>=0) handle_release(R,(s32*)(a+0x34));
    *(u32*)(a+0x10)=(u32)&D_004880F0;
    func_001DF180(a,arg1);
}

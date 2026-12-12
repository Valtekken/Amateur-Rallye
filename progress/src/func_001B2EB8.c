void func_001B2EB8(void *arg0){
  void *obj,*vt; s16 off; void (*fn)(void*,void*);
  *(s32*)((u8*)arg0+0xCC)=0;
  obj=*(void**)((u8*)arg0+0xC8);
  *(s32*)((u8*)arg0+0xD0)=0;
  if(obj){
    vt=*(void**)obj;
    off=*(s16*)((u8*)vt+0x20);
    fn=*(void(**)(void*,void*))((u8*)vt+0x24);
    fn((u8*)obj+off,obj);
  }
}

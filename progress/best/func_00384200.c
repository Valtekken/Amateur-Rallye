extern void *func_002B1FC0(int);
extern void *func_003D2910(int);
typedef struct SNode { struct SNode *next; u32 key; } SNode;
typedef struct STable { u8 pad0[4]; SNode **slots; SNode **end; u8 pad1[8]; u32 count; } STable;
typedef struct SPair { SNode *node; STable *table; } SPair;
typedef struct SResult { SPair pair; u32 found; } SResult;
void *func_00384200(SResult *out, STable *t, void *key){
    u32 h = *(u16*)key % ((u32)(t->end - t->slots) >> 2);
    SNode *n = t->slots[h];
    u32 found = 0;
    u16 want = *(u16*)key;
    if(n){
        do {
            if((u16)n->key == want) break;
            n = n->next;
        } while(n);
    }
    if(!n){
        SNode *p = func_002B1FC0(8);
        u8 *q = (u8*)p + 4;
        if(!p){ p = func_003D2910(8); q = (u8*)p + 4; }
        if(q){ p->next = 0; p->key = *(u32*)key; }
        p->next = t->slots[h];
        t->slots[h] = p;
        t->count = t->count + 1;
        n = p;
        found = 1;
    }
    { SPair pair; pair.node = n; pair.table = t; out->pair = pair; }
    out->found = found;
    return out;
}

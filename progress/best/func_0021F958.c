typedef struct Node { void *item; struct Node *next,*prev; } Node;
typedef struct { char pad[4]; Node kill,make; char pad2[8]; Node tick[7]; } Manager;
typedef struct { int a,b,c,depth; } Log;
extern Log D_004262B0;
extern char D_00478E78[],D_00478E80[],D_00478E98[],D_00478EA8[],D_00478EB8[],D_00478EC0[],D_00478ED0[];
extern void func_003F9698(const char *,...);
extern void func_0021FBA0(void *,void *);
static inline Node *gethead(Manager *m,int i,int stride) { return (Node *)((char *)m+0x24+i*stride); }
static inline void dump(char *tmp,void *p) {func_0021FBA0(tmp,p);}
void func_0021F958(void *unused, Manager *m) {
 char tmp[16]; Node *p,*head,*head1,*head2; int i; 
 func_003F9698(D_00478E80); D_004262B0.depth++;
 func_003F9698(D_00478E98); D_004262B0.depth++;
 head1=&m->kill; p=head1->next;
 if(p!=head1) do { func_0021FBA0(tmp,((volatile Node *)p)->item); func_003F9698(D_00478E78); p=p->next; } while(p!=head1);
 D_004262B0.depth--; func_003F9698(D_00478EA8); D_004262B0.depth++;
 head2=&m->make; p=head2->next;
 if(p!=head2) { do { void *item=p->item; dump(tmp,item); func_003F9698(D_00478E78); p=p->next; } while(p!=head2); }
 D_004262B0.depth--; func_003F9698(D_00478EB8); func_003F9698(D_00478EC0); D_004262B0.depth++;
 i=6; do { head=gethead(m,i,12); if(head->next!=head) {
 func_003F9698(D_00478ED0,i); D_004262B0.depth++;
 p=gethead(m,i,12)->next; if(p!=(Node *)((char *)m+0x24+i*12)) do {func_0021FBA0(tmp,p->item); p=p->next;} while(p!=(Node *)((char *)m+0x24+i*12));
 D_004262B0.depth--; func_003F9698(D_00478EB8);
 } i--; } while(i>=0);
 D_004262B0.depth--; func_003F9698(D_00478EB8); D_004262B0.depth--; func_003F9698(D_00478EB8);
}

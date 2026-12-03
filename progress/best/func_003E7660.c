typedef struct CBData{char pad[8];short offset;char pad2[2];void (*fn)(void*);}CBData;
typedef struct Node{int val;char pad[8];struct Node *next;CBData *cb;}Node;
void func_003E7660(Node **arg0){Node *n=*arg0;if(n){int v=n->val;goto loop; check: v=n->val; loop: if(v!=0){CBData *c=n->cb;c->fn((char*)n+c->offset);n=n->next;}else{n=n->next;} if(n) goto check;}}

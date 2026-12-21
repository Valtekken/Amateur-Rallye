typedef struct Node { struct Node *next; int pad; int data; } Node;
typedef struct List { Node *head; } List;

void func_002733F8(void *, void *, void *, void *);
void func_00273AA8(void *, void *, void *, void *, int);

List *func_00273490(List *arg0, List *arg1)
{
    Node *sp0;
    Node *sp10;
    Node *sp20;
    Node *sp30;
    Node *sp40;
    Node *sp50;
    Node *sp60;
    Node *head1;
    Node *head2;
    Node *n1;
    Node *n2;

    if (arg0 != arg1) {
        head1 = arg0->head;
        head2 = arg1->head;
        sp10 = head1;
        sp0 = head1->next;
        n2 = head2->next;
        if (sp0 != head1) {
            if (n2 != head2) {
                Node *cur2 = head2;
                n1 = sp0;
                do {
                    Node *next2 = n2;
                    sp30 = n1;
                    sp20 = n1;
                    sp0 = n1->next;
                    n1->data = next2->data;
                    n2 = next2->next;
                    if (sp0 == sp10) break;
                    n1 = sp0;
                } while (n2 != cur2);
            }
        }
        if (n2 == head2) {
            sp40 = sp0;
            sp50 = sp10;
            func_002733F8(&sp20, arg0, &sp40, &sp50);
        } else {
            sp60 = sp10;
            sp20 = sp10;
            func_00273AA8(arg0, &sp60, n2, head2, 0);
        }
    }
    return arg0;
}

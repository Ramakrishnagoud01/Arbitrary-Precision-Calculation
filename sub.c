#include "apc.h"

Node* sub(Node *n1, Node *n2)
{
    Node *res = NULL;
    int borrow = 0;

    while (n1)
    {
        int diff = n1->data - borrow;
        if (n2)
            diff -= n2->data;

        if (diff < 0)
        {
            diff += 10;
            borrow = 1;
        }
        else
            borrow = 0;

        insert_end(&res, diff);

        n1 = n1->next;
        if (n2) n2 = n2->next;
    }
    return res;
}

#include "apc.h"

Node* add(Node *n1, Node *n2)
{
    Node *res = NULL;
    int carry = 0;

    while (n1 || n2 || carry)
    {
        int sum = carry;

        if (n1)
        {
            sum += n1->data;
            n1 = n1->next;
        }

        if (n2)
        {
            sum += n2->data;
            n2 = n2->next;
        }

        insert_end(&res, sum % 10);
        carry = sum / 10;
    }
    return res;
}

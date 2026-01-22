#include "apc.h"

Node* mul(Node *n1, Node *n2)
{
    Node *result = NULL;
    int pos = 0;

    for (Node *t2 = n2; t2; t2 = t2->next)
    {
        Node *temp = NULL;
        int carry = 0;

        /* add zeros for position shift */
        for (int i = 0; i < pos; i++)
            insert_end(&temp, 0);

        for (Node *t1 = n1; t1; t1 = t1->next)
        {
            int prod = (t1->data * t2->data) + carry;
            insert_end(&temp, prod % 10);
            carry = prod / 10;
        }

        if (carry)
            insert_end(&temp, carry);

        result = add(result, temp);
        free_list(temp);
        pos++;
    }
    return result;
}

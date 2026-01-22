#include "apc.h"

Node* create_node(int data)
{
    Node *new = malloc(sizeof(Node));
    new->data = data;
    new->next = NULL;
    return new;
}

void insert_end(Node **head, int data)
{
    Node *new = create_node(data);
    if (*head == NULL)
    {
        *head = new;
        return;
    }

    Node *temp = *head;
    while (temp->next)
        temp = temp->next;
    temp->next = new;
}

Node* string_to_list(char *str)
{
    Node *head = NULL;
    int len = strlen(str);

    /* store in reverse for easy math */
    for (int i = len - 1; i >= 0; i--)
        insert_end(&head, str[i] - '0');

    return head;
}

void print_list(Node *head)
{
    if (!head)
        return;

    print_list(head->next);
    printf("%d", head->data);
}

void free_list(Node *head)
{
    Node *temp;
    while (head)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

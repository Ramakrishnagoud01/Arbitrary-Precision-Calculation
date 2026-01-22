#ifndef APC_H
#define APC_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Linked list node */
typedef struct node
{
    int data;              // digit (0–9)
    struct node *next;
} Node;

/* List utility functions */
Node* create_node(int data);
void insert_end(Node **head, int data);
void free_list(Node *head);
void print_list(Node *head);
Node* string_to_list(char *str);

/* Arithmetic functions */
Node* add(Node *n1, Node *n2);
Node* sub(Node *n1, Node *n2);
Node* mul(Node *n1, Node *n2);
Node* divide(Node *n1, Node *n2);

#endif

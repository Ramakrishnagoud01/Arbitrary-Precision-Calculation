#include "apc.h"

int main()
{
    char num1[1000], num2[1000];
    char op;

    printf("Enter number1 operator number2 : ");
    scanf("%s %c %s", num1, &op, num2);

    Node *n1 = string_to_list(num1);
    Node *n2 = string_to_list(num2);
    Node *res = NULL;

    switch (op)
    {
        case '+':
            res = add(n1, n2);
            break;
        case '-':
            res = sub(n1, n2);
            break;
        case '*':
            res = mul(n1, n2);
            break;
        case '/':
            res = divide(n1, n2);
            break;
        default:
            printf("Invalid operator\n");
            return 0;
    }

    printf("Result = ");
    print_list(res);
    printf("\n");

    free_list(n1);
    free_list(n2);
    free_list(res);
    return 0;
}

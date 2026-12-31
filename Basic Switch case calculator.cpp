
#include <stdio.h>

int main()
{
    int a, b;
    char op;

    printf("Enter 2 numbers with an operator between them: ");
    scanf("%d %c %d", &a, &op, &b);

    switch(op)
    {
        case '+':
            printf("Sum = %d", a+b);
            break;

        case '-':
            printf("Difference = %d", a-b);
            break;

        case '*':
            printf("Product = %d", a*b);
            break;

        case '/':
            if(b == 0)
                printf("Cannot divide by zero");
            else
                printf("Division = %d", a/b);
            break;

        case '%':
            if(b == 0)
                printf("Modulus by zero is not allowed");
            else
                printf("Remainder = %d", a%b);
            break;

        default:
            printf("Wrong operator");
    }

    return 0;
}


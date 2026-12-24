#include <stdio.h>
int main(void)
{
    double a, b;
    char op;
    printf("Enter a calculation : ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3)
    {
        printf("Invalid input\n");
        return 1;
    }
    if (op == '+') printf("%g\n", a + b);
    else if (op == '-') printf("%g\n", a - b);
    else if (op == '*') printf("%g\n", a * b);
    else if (op == '/' && b != 0) printf("%g\n", a / b);
    else if (op == '%' && (int)b != 0) printf("%d\n", (int)a % (int)b);
    else printf("Cannot calculate that\n");
    return 0;
}


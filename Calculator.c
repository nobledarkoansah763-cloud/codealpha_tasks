#include <stdio.h>

int main(void) {
    char op;
    double a, b;

    printf("Enter the expresion you want to calculate: ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) {
        printf("Invalid input format.\n");
        return 1;
    }

    switch (op) {
        case '+':
            printf("Result: %.2f\n", a + b);
            break;
        case '-':
            printf("Result: %.2f\n", a - b);
            break;
        case '*':
            printf("Result: %.2f\n", a * b);
            break;
        case '/':
            if (b == 0.0) {
                printf("Error: Division by zero is not allowed.\n");
            } else {
                printf("Result: %.2f\n", a / b);
            }
            break;
        default:
            printf("Invalid operator\n");
            break;
    }

    return 0;
}
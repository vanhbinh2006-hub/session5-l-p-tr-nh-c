#include <stdio.h>

int main() {
    float a, b;
    char op;


    printf("Enter number a: ");
    scanf("%f", &a);

    printf("Enter number b: ");
    scanf("%f", &b);

  
    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op); 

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
            if (b == 0) {
                printf("Error: Cannot divide by zero\n");
            } else {
                printf("Result: %.2f\n", a / b);
            }
            break;
        default:
            printf("Error: Invalid operator\n");
    }

    return 0;
}

#include <stdio.h>

int main() {
    int a, b, choice;
    int result;

    printf("Simple Calculator\n");
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Choose operation:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            result = a + b;
            printf("Result = %d\n", result);
            break;

        case 2:
            result = a - b;
            printf("Result = %d\n", result);
            break;

        case 3:
            result = a * b;
            printf("Result = %d\n", result);
            break;

        case 4:
            if(b != 0)
                printf("Result = %d\n", a / b);
            else
                printf("Division by zero not allowed\n");
            break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}
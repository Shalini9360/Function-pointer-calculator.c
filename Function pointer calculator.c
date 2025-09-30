#include <stdio.h>

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int divide(int a, int b) { return (b != 0) ? a / b : 0; }

int main() {
    
    int (*operation[4])(int, int) = { add, sub, mul, divide };

    int choice, a, b, result;

    printf("Simple Calculator using Function Pointers\n");
    printf("0. Add\n1. Subtract\n2. Multiply\n3. Divide\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice < 0 || choice > 3) {
        printf("Invalid choice!\n");
        return 1;
    }

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    
    result = operation[choice](a, b);

    
    switch (choice) {
        case 0: printf("Result: %d + %d = %d\n", a, b, result); break;
        case 1: printf("Result: %d - %d = %d\n", a, b, result); break;
        case 2: printf("Result: %d * %d = %d\n", a, b, result); break;
        case 3: 
            if (b == 0) 
                printf("Error: Division by zero!\n");
            else 
                printf("Result: %d / %d = %d\n", a, b, result);
            break;
    }

    return 0;
}

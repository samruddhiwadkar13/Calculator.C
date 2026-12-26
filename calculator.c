#include <stdio.h>

int main()
{
    int choice, a, b;

    printf("----- CALCULATOR MENU -----\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Left Shift\n");
    printf("6. Right Shift\n");
    printf("7. Bitwise AND\n");
    printf("8. Bitwise OR\n");
    printf("9. Bitwise XOR\n");

    printf("Size of an integer variable = %zu bytes\n", sizeof(int));

    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice < 1 || choice > 9)
    {
        printf("Invalid menu choice!\n");
    }
    else
    {
        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);

        if (choice == 1)
            printf("Result = %d\n", a + b);
        else if (choice == 2)
            printf("Result = %d\n", a - b);
        else if (choice == 3)
            printf("Result = %d\n", a * b);
        else if (choice == 4)
        {
            if (b == 0)
                printf("Error: Division by zero is not allowed!\n");
            else
                printf("Result = %.2f\n", (float)a / b);
        }
        else if (choice == 5)
            printf("Result = %d\n", a << b);
        else if (choice == 6)
            printf("Result = %d\n", a >> b);
        else if (choice == 7)
            printf("Result = %d\n", a & b);
        else if (choice == 8)
            printf("Result = %d\n", a | b);
        else
            printf("Result = %d\n", a ^ b);
    }

    return 0;
}

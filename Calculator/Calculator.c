
#include <stdio.h>

// Function declarations
float add(float a, float b);
float sub(float a, float b);
float mul(float a, float b);
float divide(float a, float b);

int main()
{
    int choice;
    float num1, num2, ans;

    while (1)
    {
        printf("\n========== WELCOME TO CALCULATOR ==========\n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice == 5)
        {
            printf("\nThank you for using the calculator!\n");
            break;
        }

        if (choice < 1 || choice > 5)
        {
            printf("\nInvalid choice! Please select 1 to 5.\n");
            continue;
        }

        printf("\nEnter first number: ");
        scanf("%f", &num1);

        printf("Enter second number: ");
        scanf("%f", &num2);

        switch (choice)
        {
            case 1:
                ans = add(num1, num2);
                printf("\nAddition Result = %.2f\n", ans);
                break;

            case 2:
                ans = sub(num1, num2);
                printf("\nSubtraction Result = %.2f\n", ans);
                break;

            case 3:
                ans = mul(num1, num2);
                printf("\nMultiplication Result = %.2f\n", ans);
                break;

            case 4:
                if (num2 == 0)
                {
                    printf("\nError! Division by zero is not allowed.\n");
                }
                else
                {
                    ans = divide(num1, num2);
                    printf("\nDivision Result = %.2f\n", ans);
                }
                break;
        }
    }

    return 0;
}

// Function definitions

float add(float a, float b)
{
    return a + b;
}

float sub(float a, float b)
{
    return a - b;
}

float mul(float a, float b)
{
    return a * b;
}

float divide(float a, float b)
{
    return a / b;
}


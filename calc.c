#include <stdio.h>

int main()
{
    int num1, num2, choice, result;

    printf("Simple Calculator\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3.Multiplication\n");
    printf("4.Division\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    switch(choice)
    {
        case 1:
            result = num1 + num2;
            printf("Addition = %d\n", result);
            break;

        case 2:
            result = num1 - num2;
            printf("Subtraction = %d\n", result);
            break;
	case 3:
	    result = num1*num2;
	    printf("Multiplication = %d\n", result);
	    break;
	case 4:
	    result = num1/num2;
            printf("Division = %d\n", result);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}

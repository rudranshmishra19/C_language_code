    #include <stdio.h>
    #include <stdlib.h>

    int main()
    {

        // initalize num1 and num22
        double num1, num2, result;
        printf("Enter the first number:");
        scanf(" %lf", &num1);
        printf("Enter the second number:");
        scanf(" %lf", &num2);

        int operator;
        const char *operations[] = {"addition", "subtraction", "multiplication", "Divison"};
        int num_operations = sizeof(operations) / sizeof(operations[0]);
        //  Display operation choice using a loop
        for (int i = 0; i < num_operations; i++)
        {
            printf("Enter %d for %s\n", i + 1, operations[i]);
        }
        printf("Choose an operation:");
        scanf("%d", &operator);
        // Input validation
        while (operator<1 || operator> num_operations)
        {
            printf("Invalid input!!!,Enter a valid operation(1-%d):", num_operations);
            scanf("%d", &operator);
        }
        // perform the choosen operation
        switch (operator)
        {
        case 1:
            result = num1 + num2;
            printf("The %s of %.2lf and %.2lf is %.2lf\n", operations[operator-1], num1, num2, result);
            break;

        case 2:
            result = num1 - num2;
            printf("The %s of %.2lf and %.2lf is %.2lf\n", operations[operator-1], num1, num2, result);
            break;
        case 3:
            result = num1 * num2;
            printf("The %s of %.2lf and %.2lf is %.2lf\n", operations[operator-1], num1, num2, result);
            break;
        case 4:
            if (num2 != 0)
            {
                result = num1 / num2;
                printf("The %s of %.2lf and %.2lf is %.2lf\n", operations[operator-1], num1, num2, result);
                break;
            }
        default:
            printf("Invalid operations.");
        }

        return 0;
    }
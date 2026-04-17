#include <stdio.h>

int main()
{
    int percentage;
    printf("Enter your percentage");
    scanf("%d", &percentage);

    switch (percentage)
    {
    case 100:
        printf("your grade is A you are pass\n");
        break;
    case 90:
        printf("your grade is B you are pass\n");
        break;
    }

    return 0;
}
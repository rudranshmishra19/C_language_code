#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct
{
    int ID;
    int level;
    float salary;
    char name[20];
}employee;

int main()
{
    employee e1;

    printf("Enter the name of the employee:");
    fgets(e1.name, sizeof(e1.name), stdin);
    // remove the new line character
    size_t len = strlen(e1.name);
    if (len > 0 && e1.name[len - 1] == '\n')
    {
        e1.name[len - 1] == '\0';
    }
    e1.ID = 710620;
    printf("Enter the employee id:");
    scanf("%d", &e1.ID);
    e1.level;
    printf("Enter the level:");
    scanf("%d", &e1.level);
    e1.salary;
    printf("Enter the salary of %s:", e1.name);
    scanf("%f", &e1.salary);
    printf("%s,%d,%d,%.2f", e1.name, e1.ID, e1.level, e1.salary);

    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// create structure
struct employee
{
    char name[20];
    int id;
    int age;
    int level;
};
// function to return structure
void createEmp(struct employee *emp, const char *name, int id, int age, int level)
{

    strcpy(emp->name, name);
    emp->id = id;
    emp->age = age;
    emp->level = level;
}
// display the structure
void display(struct employee *emp)
{
    printf("Name :%s\n", emp->name);
    printf("Id   :%d\n", emp->id);
    printf("Age  :%d\n", emp->age);
    printf("Level:%d\n", emp->level);
}
int main()
{
    struct employee emp;
    createEmp(&emp, "Rudransh Mishra", 620710, 22, 1);
    display(&emp);
    return 0;
}
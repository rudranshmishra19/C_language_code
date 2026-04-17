#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct person
{
    char name[20];
    int age;
    float height;
    float weight;
    char height_unit[10];
    char weight_unit[10];
} p;
// function to modify value
void modify(struct person *p)
{
    strcpy(p->name, "Avnish Mishra");
    p->age = 8;
    p->height = 3.1;
    p->weight = 32.47;
    strcpy(p->height_unit, "Ft");
    strcpy(p->weight_unit, "Kg");
}
// function to display item
void display(struct person *p)
{
    printf("Name :%s \n", p->name);
    printf("Age :%d\n", p->age);
    printf("Height :%.2f %s\n", p->height, p->height_unit);
    printf("Weight :%.2f %s\n", p->weight, p->weight_unit);
}

int main()
{
    // initalize structure
    struct person p; // Declare locally
    strcpy(p.name, "Rudransh Mishra");
    p.age = 22;
    p.height = 5.7;
    p.weight = 51.47;
    strcpy(p.height_unit, "Ft");
    strcpy(p.weight_unit, "Kg");

    // print the intial structure
    printf("\nBefore Modification....\n\n");
    display(&p);
    modify(&p);
    // print the modified structure
    printf("\nAfter Modification....\n\n");
    display(&p);
    return 0;
}
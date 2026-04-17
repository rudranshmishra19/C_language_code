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
// function to display item
void display(struct person p1)
{
    printf("Name :%s \n", p1.name);
    printf("Age :%d\n", p1.age);
    printf("Height :%.2f %s\n", p1.height, p1.height_unit);
    printf("Weight :%.2f %s\n", p1.weight,p1.weight_unit);
}

int main()
{
    // initalize structure
    struct person p;   //Declare locally
    strcpy(p.name, "Rudransh Mishra");
    p.age = 22;
    p.height = 5.7;
    p.weight = 51.47;
    strcpy(p.height_unit,"Ft");
    strcpy(p.weight_unit,"Kg");
  
    // print the struct value
    display(p);
    return 0;
}
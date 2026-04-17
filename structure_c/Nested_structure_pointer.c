#include <stdio.h>
#include <stdlib.h>
// Decline Nested structure
struct Address
{
    char street[50];
    char city[20];
    int zipcode;
};
struct employee
{
    char name[30];
    int id;
    int age;
    struct Address address;
};
int main()
{
    struct employee emp;
    struct employee *ptr;
    ptr=&emp;
    printf("Enter the Name of the Employee,Id,Age&Address\n");
    printf("Name: ");
    scanf(" %s", ptr->name);
    printf("Id :");
    scanf(" %d", &ptr->id);
    printf("Age :");
    scanf(" %d", &ptr->age);
    printf("street :");
    scanf(" %s", ptr->address.street);
    printf("City :");
    scanf(" %s", ptr->address.city);
    printf("Zipcode :");
    scanf(" %d", &ptr->address.zipcode);
    // print employee details
    printf("Employee details\n");
    printf("Name:%s,Id:%d,Age:%d,Address:%s,:%s-%d", ptr->name, ptr->id, ptr->age, ptr->address.street, ptr->address.city, ptr->address.zipcode);

    return 0;
}
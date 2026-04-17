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
    printf("Enter the Name of the Employee,Id,Age&Address\n");
    printf("Name: ");
    scanf(" %s", emp.name);
    printf("Id :");
    scanf(" %d", &emp.id);
    printf("Age :");
    scanf(" %d", &emp.age);
    printf("street :");
    scanf(" %s", &emp.address.street);
    printf("City :");
    scanf(" %s", &emp.address.city);
    printf("Zipcode :");
    scanf(" %d", &emp.address.zipcode);
    // print employee details
    printf("Employee details\n");
    printf("Name:%s,Id:%d,Age:%d,Address:%s,:%s-%d", emp.name, emp.id, emp.age, emp.address.street, emp.address.city, emp.address.zipcode);

    return 0;
}
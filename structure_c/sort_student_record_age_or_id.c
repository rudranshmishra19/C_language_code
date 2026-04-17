#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct student
{
    int id;
    char name[50];
    int age;
};
// to compare record by age
int comparator_age(const void *p, const void *q)
{
    return (((struct student *)p)->age - ((struct student *)q)->age); // return the difference of age
}
int comparator_id(const void *p, const void *q)
{
    return (((struct student *)p)->id - ((struct student *)q)->id); // return the difference  of id
}

int main()
{
    // Define the size of the record
    // struct student record;
    int n;
    printf("Enter the number of students\n");
    scanf("%d", &n);
    struct student *record = malloc(n * sizeof(struct student));

    printf("The size is %d\n", n);
    // prompt user to input id ,name and age

    for (int i = 0; i < n; i++)
    {
        printf("Enter the Id,Name and age of %d student\n", i + 1);
        printf("Id :");
        scanf("%d", &record[i].id);
        while (getchar() != '\n')
            ;
        printf("Name: ");
        fgets(record[i].name, sizeof(record[i].name), stdin);
        record[i].name[strcspn(record[i].name, "\n")] = '\0'; // remove trailing newline
        printf("Age :");
        scanf("%d", &record[i].age);
        while (getchar() != '\n')
            ;
    }
    // print unsorted array
    printf("Unsorted record\n");
    for (int i = 0; i < n; i++)
    {
        printf("Id :%d ,Name:%s ,Age %d\n", record[i].id, record[i].name, record[i].age);
    }
    // intialize options
    int option = 0;
    // prompt user for input
    printf("Enter 1 for sort by id or 2 to sort by age\n");
    scanf("%d", &option);
    switch (option)
    {
    case 1:
        qsort(record, n, sizeof(struct student), comparator_id); // sort record by id
        break;
    case 2:
        qsort(record, n, sizeof(struct student), comparator_age); // sort record by id
        break;
    default:
        printf("Invalid input\n");
    }

    printf("Sorted record\n");
    for (int i = 0; i < n; i++)
    {
        printf("Id :%d ,Name:%s ,Age %d\n", record[i].id, record[i].name, record[i].age);
    }

    free(record);
    return 0;
}
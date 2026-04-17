#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct student
{
    int id;
    char name[50];
    int age;
};
int comparator(const void *p, const void *q)
{
    return strcasecmp(((struct student *)p)->name,
                      ((struct student *)q)->name);
}
int main()
{
    // intialize the structure
    // struct student record[5] = {
    //     {1, "Rudransh Mishra", 22},
    //     {2, "Jeet Nakrani", 22},
    //     {3, "Omkar Tonge", 21},
    //     {4, "Surensh ankush", 22},
    //     {5, "Afzal Ansari ", 21}

    //  };
    int n;
    printf("Enter the number of students\n");
    scanf("%d", &n);
    struct student *record = malloc(n * sizeof(struct student));
    //  int n = sizeof(record) / sizeof(record[0]);
    printf("The size is %d\n", n);
    for (int i = 0; i < n; i++)
    {
        printf("Enter %d student Id,Name and age\n", i + 1);

        printf("ID:");
        scanf("%d", &record[i].id);
        while (getchar() != '\n')
            ;
        printf("Name:");
        fgets(record[i].name, sizeof(record[i].name), stdin);
        record[i].name[strcspn(record[i].name, "\n")] = '\0'; // Remove trailing newline

        printf("age :");
        scanf("%d", &record[i].age);
        while (getchar() != '\n')
            ;
    }
    printf("Unsorted student records\n");

    for (int i = 0; i < n; i++)
    {
        printf("Id:%d, Name:%s,Age:%d\n", record[i].id, record[i].name, record[i].age);
    }
    printf("\n");
    // sort the structure
    // based on the specified comparator
    qsort(record, n, sizeof(struct student), comparator);

    printf("Sorted student records\n");

    for (int i = 0; i < n; i++)
    {
        printf("Id:%d, Name:%s,Age:%d\n", record[i].id, record[i].name, record[i].age);
    }

    free(record);
    return 0;
}
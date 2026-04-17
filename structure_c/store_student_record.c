#include <stdio.h>
#include <stdlib.h>
struct store_student_record
{
    char name[50];
    int roll_no;
    float marks;
    int age;
};

int main()
{
    // store records of the students
    struct store_student_record students[5] = {
        {"Rudransh Mishra", 34, 550.77, 22},
        {"Jeet Nakrani", 32, 650.44, 22},
        {"Omkar Tonge", 34, 556.45, 21},
        {"Simmi Rathod", 33, 586.41, 20},
        {"Rayan", 34, 600.49, 22}};
    // print the record

    printf("===============================\n");
    printf("      STUDENT RECORDS\n");
    printf("===============================\n");
    for (int i = 0; i < 5; i++)
    {
        printf("Record for %d student\n", i + 1);
        printf("Name:%s\nRollno:%d\nMarks:%.2f\nAge:%d\n", students[i].name, students[i].roll_no, students[i].marks, students[i].age);
        printf("...................................\n");
    }
    printf("===============================\n");

    return 0;
}
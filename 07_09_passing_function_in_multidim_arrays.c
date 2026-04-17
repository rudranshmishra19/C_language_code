#include <stdio.h>
void displaynumbers(int marks[2][3]){
 int n_students = 2;
 int n_subjects = 3;
 //int marks[2][3];
 
 for (int i = 0; i < n_students; i++)
 {
     for (int j = 0; j < n_subjects; j++)
     {
         printf("enter the marks of %d student in %d subjects \n ", i + 1, j + 1);
         scanf("%d", &marks[i][j]);
     }
 }
}


int main()
{

    // int n_students = 2;
    // int n_subjects = 3;
    // int marks[2][3];
    // for (int i = 0; i < n_students; i++)
    // {
        // for (int j = 0; j < n_subjects; j++)
        // {
            // printf("enter the marks of %d student in %d subjects \n ", i + 1, j + 1);
            // scanf("%d", &marks[i][j]);
        // }
    // }
    // displaynumbers  ( int marks [2][3] );{
    // for (int i = 0; i < n_students; i++)
    // {
        // for (int j = 0; j < n_subjects; j++)
        // {
            // printf("The marks of %d student in %d subject is :%d \n ", i + 1, j + 1, marks[i][j]);
        // }
     //  displaynumbers("marks");
    // }
    
    
    }

  


 
 
 
 
 
 
 
 
 


 
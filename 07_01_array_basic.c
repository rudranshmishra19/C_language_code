#include<stdio.h>

int main(){
   // int marks1,marks2,marks3,marks4;
    //marks1=23;
    int marks[4];
    marks[0]=34;
    marks[1]=46;
    marks[2]=56;
    marks[3]=88;
    printf("The marks of 1 student is %d\n",marks[0]);
    printf("The marks of 2 student is %d\n",marks[1]);
    printf("The marks of 3 student is %d\n",marks[2]);
    printf("The marks of 4 student is %d\n",marks[3]);
    
    printf("sum of marks of 1 student and 2 student is %d\n ",marks[0] +marks[1]);
    printf("sum of all four student are %d\n",marks[0]+marks[1]+marks[2]+marks[3]);
    
    return 0;

}
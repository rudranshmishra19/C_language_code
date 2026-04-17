#include<stdio.h>

int main(){
    int marks[4];
     

  // while(marks[0]<5){
//printf("Enter the marks %d \n",marks[1]);
//scanf("%d\n",marks);
    //marks[1]++;

   //}
   printf("enter the marks of first student \n");
scanf("%d",& marks[0]);
printf("Enter the marks of second subject marks\n");
scanf("%d",&marks[1]);
printf("Enter the marks of  Third  subject marks\n");
scanf("%d",&marks[2]);
printf("Enter the  marks  of fourth subject marks\n");
scanf("%d",&marks[3]);
printf("you have enter all 4 four marks that is %d %d %d %d ",marks[0] ,marks[1]
,marks[2],marks[3]);
    return 0;
}
#include<stdio.h>

int main(){
    FILE*fptr;
    char name[24];
    int salary;

     fptr=fopen("SAAAAAAAAAAAAAAAAAAAa","w");
    if (fptr==NULL){
        printf("files does not exists ");
    } 
    else{
         printf("Enter the name of employee");
         scanf("%s", name );
         fprintf(fptr,"Name =%s\n",name );
          printf("Enter the salary of employee");
 scanf("%d",salary );
 fprintf(fptr,"salary =%d\n",salary);
 fclose(fptr);
    }
    return 0;
}   
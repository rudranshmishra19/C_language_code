#include<stdio.h>
#include <string.h>
typedef struct employee{
     int code;
     float salary;
     char name[23] ;
}emp;
void show(emp emp1 ){
    printf("The code of employee is %d \n",emp1.code  );
    printf("The salary  of employee is %.2f \n",emp1.salary);
    printf("The code of employee is %s \n",emp1.name);

} 
int main(){
      
       emp e1;
        emp*ptr;
        ptr=&e1;
        ptr->code=133;
        ptr->salary= 455566;
        strcpy(ptr->name ,"Rudransh") ;

     show (e1);    

    


    return 0;
}
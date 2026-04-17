#include <stdio.h>
#include <string.h>
struct employee
{
    int code;
    float salary;
    char name[10];
};
int main()
{
    struct employee  Rudransh={110.34,44555,"Rudransh"};
    printf( "code is: %d\n ", Rudransh.code);
    printf( "salary  is: %.2f\n ", Rudransh.salary);
    printf( "name  is: %s\n ", Rudransh.name);
    
    
   
   
   
   
   
   
   

    return 0;
}
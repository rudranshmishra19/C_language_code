#include <stdio.h>

int main()
{
    FILE *ptr;
    int num;
    ptr = fopen("ryuu1.txt", "r");
    if (ptr ==NULL){
         printf("This  file does not exists\n");

    }
    else {

        fscanf(ptr, "%d", &num);
    printf("The value of num is %d", num);
 }
    
    
    return 0;
}
#include <stdio.h>
#include <string.h>

int main() {
    char str1[]="Rudransh";
    char str2[]="Rudranshish";
    int cmp= strcmp(str1,str2);
    if(cmp<0){
       printf("The  first string is smaller than second string"); 
    } 
    else if(cmp>0){
        printf("The first string is greater than second string");
    }
    else{
        printf("The string are equal\n");
    }
    return 0;
}
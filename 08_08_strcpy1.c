#include<stdio.h>
#include<string.h>
int main(){
    char *st ="This" ; // source 
    char st2[45];   // target
     strcpy(st2 ,st );// first string is target and second is source
     printf(" the value of st2 is %s ", st2);  
    return 0;
}
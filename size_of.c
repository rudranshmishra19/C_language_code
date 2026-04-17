#include<stdio.h>

int main(){
    printf("size of int is %d  byte",sizeof (int) );
    printf("\nsize of char is %d byte ",sizeof(char));
    printf("\nsize of float is %d byte ",sizeof (float));
    printf("\nsize of double is %d byte ",sizeof (double));
    
    printf("\nsize of short is %d byte ",sizeof (short));
    printf("\nsize of long is %d byte ",sizeof(long));
    printf("\nsize of long long is %d byte ",sizeof (long long));
    
    return 0;
}
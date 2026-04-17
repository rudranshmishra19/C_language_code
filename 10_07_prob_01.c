#include<stdio.h>

int main(){
    FILE*ptr;
    int a, b,c;
     ptr =fopen("getcdemo.txt","r");
        fscanf(ptr,"%d %d %d",&a, &b ,&c);
        printf("the value is  a ,b and c is %d %d %d \n" ,a,b,c);
    return 0;
}
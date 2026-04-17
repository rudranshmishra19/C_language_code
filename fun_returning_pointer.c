#include<stdio.h>
int* max(int *a,int *b){
    return (*a>*b) ?a:b;
}
int main(){
    int a=90;
    int b=89;
    int *result =max(&a,&b);
    printf("The maximum of two is %d",*result);
    return 0;
}
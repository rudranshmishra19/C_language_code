#include<stdio.h>

int main(){
    int a=10,b=20,c=30;
    int *ptr_arr[3]={&a,&b,&c};
    for(int i=0;i<3;i++){
        printf("The element at %d is %d\n", i,*ptr_arr[i]);
    }



    return 0;
}
#include<stdio.h>
int *fun(){
    static int arr[5]={4,6,3,52,8};
    return arr;
}

int main(){
    int *ptr =fun();
    printf("Array Elements");
    for(int i=0;i<5;i++){
        printf("%d ",*ptr++);
    }
    return 0;
}
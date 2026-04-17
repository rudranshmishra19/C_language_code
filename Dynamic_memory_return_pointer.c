#include<stdio.h>
#include<stdlib.h>
int *fun(){
    int *arr =(int *)malloc(5*sizeof(int ));
    if(arr==NULL){
        printf("Memory allocation failed ");
        exit(1);
    }
    arr[0]=1;
    arr[1]=9;
    arr[2]=4;
    arr[3]=8;
    arr[4]=3;
    return arr;
}

int main(){
    int *ptr=fun();
    printf("array elements :");
    for(int i=0;i<5;i++){
        printf("%d ",*ptr++);
    }
    
    return 0;
}
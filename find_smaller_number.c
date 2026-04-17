#include<stdio.h>
#include<stdlib.h>
void find_smallest(int *arr, int N){
    int i;
    int min=*arr;
    for(int i=1;i<N;i++){
        if(arr[i]<min){
            min= arr[i];
        }
    }
    printf("%d\n",min);
}
int main(){
    int *arr;
    int N=4;

    arr=(int*)calloc(N,sizeof(int));

    *(arr+0)=12;
    *(arr+1)=32;
    *(arr+2)=23;
    *(arr+3)=7;
    find_smallest(arr,N);
    free(arr);
    return 0;
}
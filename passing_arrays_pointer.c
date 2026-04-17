#include<stdio.h>
void display(int *arr, int size){
    printf("Elements in arrays are:\n");
    for(int i=0;i<size;i++){
        printf("Elements are :%d\n",arr[i]);
    }
    printf("\n");
}
int main(){
    int arr[]={1,4,5,9,10};
    int size= sizeof(arr)/sizeof(int);

    display(arr,size);
    

    return 0;
}
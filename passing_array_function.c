#include<stdio.h>
void array_traversal(int arr[],int size){

    printf("size of array in function is %d\n",size);
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
}
int main(){
    int arr[5]={4,5,35,6,7};
    int size =sizeof(arr)/sizeof(arr[0]);
    printf("size of array in main()  is %d",size);
    array_traversal(arr,size);
    return 0;
}
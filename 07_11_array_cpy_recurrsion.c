#include<stdio.h>
void cpy_arr(int arr[],int arr1[],int n,int i){
    
     if(i<n){
    
        arr1[i]= arr[i];
        cpy_arr(arr,arr1,n,++i);
     }
     
}
void array(int arr[], int n){
    int i;
    for ( i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}
int main(){
    int arr[]={3,4,2,4};
    int n =sizeof(arr)/sizeof(arr[0]);
    int arr1[n],i;
    cpy_arr(arr,arr1,n,0);

    printf("first array\n");    
    array(arr,n);

    printf("\nSecond array\n");
    array(arr1,n);
    return 0;
}
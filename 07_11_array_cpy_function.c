#include<stdio.h>
void cpy_arry (int *arr, int *arr1, int n){
      int j=0;
       for (int i=0;i<n;i++){
            arr1[j++]=arr[i];
       }      
       printf("First array\n");
       for(int i=0;i<n;i++){
        printf("%d ", arr[i]);
       }
       printf("\nSecond array\n");
       for(int j=0;j<n;j++){
        printf("%d ", arr1[j]);
       }
        
}
int main(){
      int arr[]={33,4,43,6,1};
      int n = sizeof(arr)/sizeof(arr[0]);
      int arr1[n];
      cpy_arry(arr,arr1,n);
    return 0;
}
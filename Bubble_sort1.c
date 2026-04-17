#include<stdio.h>
int *bubble_sort(int *arr, int n){
      
      for(int i=0;i<n;i++){

        for(int j=0;j<n-i-1;j++){

            if (arr [j] > arr[j+1])
            {
                int temp = arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                
            }
           
           
        }

      }
      return arr;
     
}

int main(){
    int arr []={9,33,44,11,93};
    int n=sizeof(arr)/sizeof(arr[0]);
   int *sorted_array= bubble_sort(arr,n);
    // printing sorted array
       for(int i=0;i<n;i++){
   printf("%d ",sorted_array[i]);
       }
    return 0;
}
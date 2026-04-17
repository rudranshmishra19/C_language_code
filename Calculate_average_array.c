#include<stdio.h>

int main(){
    // defining the array
    int arr[]={2,4,6,8,10};  // 30/5=6
    int size= sizeof(arr)/sizeof(arr[0]);
   // printf("%d\n",size);
    int sum=0;
    int avg=0;
    // Travesrsing the array
    for(int i=0;i<size;i++){
       printf("%d\n",arr[i]);
        sum+=arr[i];
        avg=(float)sum/size;
       // printf("The sum is %d\n",sum);

    }
    printf("The average of array is %d\n",avg);

    return 0;
}
#include<stdio.h>
float Cal_Avg(int arr[],int size){
    int sum=0,avg=0;
     for(int i=0;i<size;i++){
        
        sum+=arr[i];
     }
      return avg=(float)sum/size;
}

int main(){
    int arr[]={4,53,7,33,7};
    int size =sizeof(arr)/sizeof(arr[0]);
    float result =Cal_Avg(arr,size);
    printf("The average of the given array is %2.f",result); 


    return 0;
}
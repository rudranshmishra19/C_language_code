#include<stdio.h>

int main(){
    // int arr[]={3,4,5,3};
    // for(int i=0;i<4;i++){
    //     printf("%d ",arr[i]);
    // }

    //  int arr[5];
    //  arr[0]=2;
    //  arr[1]=7;
    //  arr[2]=8;
    //  arr[3]=77;
    //  arr[4]=8;
    //  printf("%d ",arr[0]);
    //  printf("%d ",arr[1]);
    //  printf("%d ",arr[2]);
    //  printf("%d ",arr[3]);
    //  printf("%d ",arr[4]);


    // int arr[]={3,55,43,55,66};

    // printf("%d ",arr[0]);
    // printf("%d ",arr[1]);
    // printf("%d ",arr[2]);
    // printf("%d ",arr[3]);
    // printf("%d ",arr[4]);

    int arr2[5];
    for (int i = 0; i <5; i++)
    {
        arr2 [i]= i*i-2*i+1 ;  // 0*0 -2*0+1=1 // 1 *1 -2=-1*1 =0/ 2*2 =4 - 2*2=4+1 =5// /
        // 4*4=16 - 8+1=9
       
    }
    
    printf("elements in array\n");
   
    for (int i = 0; i <5; i++)
    {
       printf("%d ",arr2[i]);
       
    }
    
   




    
    return 0;
}
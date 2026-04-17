#include<stdio.h>
#include<stdlib.h>

int main(){
    // int arr []={3,4,5};
     
   int *arr1=(int *)malloc(3*sizeof(int));

   if(arr1==NULL){
    printf("Memory allocation failed\n");
    return 1;
   }

    arr1[0]=3;
    arr1[1]=2;
    arr1[2]=5;

  
    for(int i=0;i<3;i++){
       printf("%d ",arr1[i]);
        
    }
   printf("\n");

   //free dynamically allcoated memory
  free(arr1);

    return 0;
}
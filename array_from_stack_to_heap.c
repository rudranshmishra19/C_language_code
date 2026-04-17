#include<stdio.h>
#include<stdlib.h>

int main(){
    int arr []={3,4,5};
    int*arr1=(int *)malloc(3*sizeof(int));
    for(int i=0;i<3;i++){
        arr1[i]=arr[i];
        
    }
    for(int i=0;i<3;i++){
       printf("%d ",arr1[i]);
        
    }
   

    return 0;
}
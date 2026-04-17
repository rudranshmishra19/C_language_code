#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

int main(){
    int n=100000000;
    int *ptr =(int *)malloc(n*sizeof(int));
    if(ptr==NULL){
        printf("The memory allocation failed");
        return 1;
    }
    printf("The memory allocation is sucessful");
    
    for(int i=0;i<n;i++){
        printf("%d",i);
    }
    printf("\n");

     printf("Pausing for 1000 seconds to observe memory usage...\n");
    sleep(1000);
    return 0;
}
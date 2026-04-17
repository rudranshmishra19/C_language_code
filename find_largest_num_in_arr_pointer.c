#include<stdio.h>
#include<stdlib.h>
void find_largest(int *arr,int N){
  int i;
  int max= *arr;
  for(int i=1;i<N;i++){
    if(arr[i]>max){
       max=arr[i];
    }
  }
  printf("%d",max);
}
int main(){
    int N=4;
    int *arr;

    arr=(int*)calloc(N,sizeof(int));

    if(arr==NULL){
        printf("Memory not allocated\n");
        exit(0);
    }


  //  *(arr+0)=14; 
  //  *(arr+1)=16;
  //  *(arr+2)=15;
  //  *(arr+3)=8;

   arr[0]=136;
   arr[1]=16;
   arr[2]=1;
   arr[3]=16;

   find_largest(arr,N);
    return 0;
}
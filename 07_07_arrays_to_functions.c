#include<stdio.h>
// void printArray( int * ptr , int n ){
    //  for ( int i =0 ; i<n ; i++){
        //  printf("The value of  %d element is %d \n",i+1, *(ptr+i));
// 
    //  }
     void printArray( int ptr[], int n ){
     for ( int i =0 ; i<n ; i++){
         printf("The value of  %d element is %d \n",i+1,ptr[i]);
     ptr [1]= 4444;
     }
    //  ptr [2]= 4444;
}
int main(){
    int arr []= {22, 34,56,77,566,89, 45};
    printArray ( arr , 7);
   //  printf("The value of 2 element is %d ", arr[1]);
    return 0;
}

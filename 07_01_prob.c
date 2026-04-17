#include<stdio.h>

int main(){
    int arr [10];
    int * ptr = arr ;
    ptr = ptr+2;
    printf("The value of arr 2 is %u \n", ptr );
     if (ptr==&arr[2]){
         printf("The address is equal that is %d \n");
     }
     else {
         printf(" the are not equal \n");
     }
    
    for (int i=0 ; i<10 ;i++){
         printf("enter the value of arr %d \n",i+1,*(ptr+i));
         scanf("%d",&arr [i]);
         
    }
    for (int i=0 ; i<10 ;i++){
     printf("the value %d element is %d  \n",i+1,arr[i]);
     //scanf("%d",&i);
}
    return 0;
}
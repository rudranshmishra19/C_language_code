#include<stdio.h>
int binarysearch(int arr[], int l,int r ,int x){
    // checking if there is any element in right side 
    if(r>=l){
     int mid = l + (r- l)/2;

      // if element is at mid then return mid 
     if(arr[mid]==x){
        return mid;
     }
       if(x<arr[mid]){
           return binarysearch(arr,l,mid -1,x);
       } 


       return binarysearch(arr ,mid+1,r,x);
    }
   return -1;
}
int main(){
    // taking a sorted array
    int arr[]={3,5,6,23,55,66,77};
    int size =sizeof(arr)/sizeof (arr[0]); 
     int x;
     printf("Enter element you want to find  :");
     scanf("%d",&x);
    int index= binarysearch(arr,0,size-1,x);
    if(index==-1){
        printf("Element is not present ");
    }
    else{
        printf("Element is present at %d",index);
    }
    
    return 0;
}
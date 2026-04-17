#include<stdio.h>
int remove_element(int arr [], int n, int val){
int newarr = 0;

    for (int i=0;i<n;i++){
      
                  
          if (arr[i]!= val){
             arr[newarr++]= arr[i];
          }
    }
    
    for(int i=0;i<newarr;i++){
        printf("%d ",arr[i]);
    }

    return newarr;
}

int main(){
    int arr[]={1,2,1,3};
    int n = 4;
    int val =1;
    int new_element = remove_element(arr,n,val);

    printf("The new element length is %d", new_element);
    
     
     
    
     

     
    
    return 0;
}
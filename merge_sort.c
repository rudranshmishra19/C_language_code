#include<stdio.h>
void merge(int arr[], int l ,int m, int r){
int i=0,j=0,k=l;
int n1=m-l+1;
int n2= r-m;

// store in temp arr
int L[n1] ,R[n2];
// copy element 
for(int i=0;i<n1;i++){
    L[i]=arr[l+i];
}
for(int j=0;j<n2;j++){
    R[j]= arr[m+1+j];
}

// merge the array 

while(i<n1 && j<n2){
    if(L[i]<=R[j]){
        arr[k++]= L[i++];
    }
    else{
        arr[k++]= R[j++];
    }
}
// copy remaning elemet
while(i<n1){
    arr[k++]=L[i++];
}
while(j<n2){
    arr[k++]=R[j++];
}
}
void mergesort(int arr[] ,int low ,int high ){
  if(low <high){
    int mid = low +(high-low)/2;

    mergesort(arr, low ,mid);
    mergesort(arr, mid+1, high);


    merge(arr, low,mid ,high);
  }    

}
void print_Array(int arr[], int n){

   for(int i=0;i<n;i++){
    printf("%d ",arr[i]);

   }
}   
int main(){
    int arr[]={3,5,46,342,63,34};
    int n= sizeof(arr)/sizeof(arr[0]);
    printf("Unsorted array\n");
    print_Array(arr,n);


    mergesort(arr,0,n-1);
    printf("\nSorted array\n");
    print_Array(arr,n);
    
    


    return 0;
}
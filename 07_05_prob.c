#include<stdio.h>
//void printarray(int *arr,int ){
int countpositiveNumber (int *arr , int n ){
    int pos_count =0;
    
    for ( int i=0  ; i<n ; i++){
      if (arr [i]>0)
      pos_count++;
    }

//}
    return pos_count;
}
// int countNeagtiveNumber (int *arr , int n ){
    // int Neg_count =0;
    // int i ;
    // for ( i=0  ; i<n ; i++){
    //   if (arr [i]<0)
    //   Neg_count++;
    // }
// 
//}
    // return Neg_count;
// }
// int countNeturalNumber (int *arr , int n ){
    // int Neu_count =0;
    // int i ;
    // for ( i=0  ; i<n ; i++){
    //   if (arr [i]=0)
    //   Neu_count++;
    // }
// 
//}
    // return Neu_count;
// }
void printarray(int *arr , int n){
     for ( int i=0 ; i<n ;i++){
         printf("the value of %d element is %d \n",i ,*(arr+i));

     }
    
}
int main(){
int arr[]= {23,45,666,7,77,-90, -45};
int n;
    countpositiveNumber (arr , n );
     



    
    printarray(arr, n);


    return 0;
}
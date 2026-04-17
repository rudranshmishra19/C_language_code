#include<stdio.h>
void sort_rowwise(int r,int c ,int arr[r][c] ){
    int t=0;
    for(int i=0;i<r;i++){

       for(int j=0;j<c;j++){

        for(int k=0;k<c-j-1;k++){
            
           if(arr[i][k]> arr[i][k+1]){
                t= arr[i][k];
                arr[i][k]= arr[i][k+1];
                arr[i][k+1]=t;             
 
           }      
        } 
       }
    }
}
void  print_Array(int r,int c, int arr[r][c]){
    for(int i=0;i<r;i++){
      for(int j=0;j<c;j++){
         printf("%d ",arr[i][j]);
    }
    printf("\n");
    }
    

}
int main(){
    int r=4;
    int c=4;
int arr[][4]={
          {2,3,4,0},
          {9,10,11,1},
          {4,1,9,0},
          {3,6,1,7}
          };  

// int r=4;
// int c=4;
printf("Orignal array\n");
 print_Array(r,c,arr);

printf("Rowise sorted array\n");
sort_rowwise(r,c,arr);
print_Array(r,c,arr);         
           
    return 0;
}
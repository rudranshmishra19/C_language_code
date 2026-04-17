#include<stdio.h>

int main(){
     int rows;
    printf("Number of rows :");
    scanf("%d",&rows);
    for(int i=rows;i>=1;i--){
        for(int j=i;j<=rows;j++){
            printf(" ");
        }
        for(int k=1;k<=2*i-1;k++ ){
            printf("%d",k);
        }
      printf("\n");
    
    }
    return 0;
}
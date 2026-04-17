#include<stdio.h>

int main(){
    int rows;
    printf("Number of rows :");
    scanf("%d",&rows);
    for (int i=0; i<=rows;i++){
        for(int j=i; j<=rows;j++){
            printf(" ");
        }
        for(int k=1; k<=2*i-1;k++){
            // if(k==1 || k==2*i-1 || i==rows){
            printf("%d",k);
            // }
            // else{
            //     printf(" ");
            // }
        }
       
        printf("\n");
    }
     for (int i=rows; i>=1;i--){
        for(int j=i; j<=rows;j++){
            printf(" ");
        }
        for(int k=1; k<=2*i-1;k++){
            // if(k==1 || k==2*i-1 || i==rows){
            printf("%d",k);
            // }
            // else{
            //     printf(" ");
            // }
        }
       
        printf("\n");
    }

    return 0;
}
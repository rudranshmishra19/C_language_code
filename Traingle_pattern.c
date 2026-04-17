#include<stdio.h>

int main(){
    int rows;
    printf("Number of rows :");
    scanf("%d",&rows);
    for(int i=0; i<=rows ;i++){
       // printf("%d",i);
       // printf("\n");
         for(int j=0; j<=i ;j++){
        printf("*");
       // printf("\n");
    }
    printf("\n");
    }

    return 0;
}
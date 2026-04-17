#include<stdio.h>

int main(){
    // char a;
    char  r='A';
    int rows;
    printf("Number of rows :");
    scanf("%d",&rows);
    for(int i=0;i<=rows;i++){
        //printf("%d",i);
        for(int j=0;j<=i;j++){
            printf("%c ",r);
        }

       
        
        printf("\n");
        r++;
    }
    
    return 0;
}
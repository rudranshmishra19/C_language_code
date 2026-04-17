#include <stdio.h>
#include <stdlib.h>

int main() {
    int num;
    printf("Enter the a number:");
    scanf("%d",&num);
    printf("You have entered %d",num);
    for(int i =0;i<num;i++){
        printf("%d\n",i);
    }
    return 0;
}
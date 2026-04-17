#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    srand((unsigned int)time(NULL));
    printf("Random Numbers :");
    for(int i=0; i<5;i++){
        int randomNumber = rand ()% 200+1;
        printf(" %d", randomNumber);
    }
     
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

int main() {
    int num=10;
    while(num!=0){
        if(num%2!=0){
            num--;
            continue;
        }
        printf("%d ",num);
        num--;
    }
    return 0;
}
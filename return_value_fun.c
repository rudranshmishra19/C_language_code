#include <stdio.h>
#include <stdlib.h>
int modify(int num){
    return 2*num;
}
int main() {
    int value=10;
    int mod=modify(value);
    printf("%d\n",value);
    printf("%d\n",mod);
    return 0;
}
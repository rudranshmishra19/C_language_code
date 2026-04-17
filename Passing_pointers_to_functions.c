#include<stdio.h>
void increment(int *num){
    (*num)++;
}
int main(){
    int num=9;
    printf("Before increment %d\n",num);

    increment(&num);
    printf("After increment %d\n",num);
    return 0;
}
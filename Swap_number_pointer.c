#include <stdio.h>
#include <stdlib.h>
void swap(int *x ,int *y){
       int temp = *x;
       *x= *y;
       *y= temp;

}
int main() {
    int x =3;
    int y =5;
    printf("Before swapping the x is %d and y is %d\n",x,y);
    swap(&x,&y);
    printf("After swapping the x is %d and y is %d\n",x,y);
    

    return 0;
}
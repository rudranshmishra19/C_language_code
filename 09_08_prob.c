#include<stdio.h>
struct vector {
     int x;
      int y;
};
int main(){
  struct vector v1, v2;
   v1.x= 56;
   v1.y= 66;
     printf(" the dimemsion of x is %d and dimension of y is %d \n", v1.x , v1.y );
    return 0;
}
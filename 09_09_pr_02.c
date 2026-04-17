#include<stdio.h>
#include<string.h>
  struct vector {
  int x;
  int y;

} ;

struct  vector sumvector(struct  vector v1 , struct  vector v2){
  struct  vector results;
   results.x =v1.x+v2.x;
   results.y =v1.y+v2.y;
    return  results;
}
int main(){
  struct  vector v1,v2,sum;
  v1.x =90;
   v1.y =89;
    printf("The value of x dim is %d and y value is %d \n ", v1.x , v1.y );
     v2.x =9;
   v2.y =8;
    printf("The value of x dim is %d and y value is %d \n ", v2.x , v2.y );
   sum = sumvector ( v1,v2);
   printf("The x dim of result is %d and y dim  is %d \n ", sum .x ,sum.y );
      

  return 0;
}
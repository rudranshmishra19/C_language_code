#include<stdio.h>

int main(){
// fibonnaic series 
// fib0=0,fib1=1 ---->>> fn0+fn1 =fn2;
 // fn =fn-1 +fn-2 
  //                    fprevious  =fn2
                       // fsereis = fpervious+fseries -2;   
                       //  3 = 1+1+2
                       //  4 = 3+ 4-2 =5
                       // 5 =     
// fn2= fn1+fn0= 1
// fn3= fn2+fn1 = 2
// fn4= fn3+fn2= 3
// fn5 = fn4+fn3= 5
// fn6= fn5+fn4= 8 

  int num;
  long long int fib1= 0 , fib2=1 ,nextfib;
  printf("Enter the number of terms  :");
  scanf("%d", &num);
  printf("You have entered fn:%d series \n",num);
      printf("Fibonacci Series: %lld, %lld, ", fib1, fib2);
      for (int i=2 ; i<num ;i++){
        nextfib=fib1+fib2;
        printf("%lld,",nextfib);
        fib1=fib2;
        fib2=nextfib;
      }
 
   printf("\n");


  return 0;
}
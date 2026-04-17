#include<stdio.h>

int main(){
    // To reverse a given number 
    // 123 %10 = 3
    // print 3 ;
    // 123/10= 12
    // 12%10 =2
    // print 2
    // 12/10= 1
    // print 1;
    // print 3 ,2, 1
    int num;
    int rev=0;
    int rem;
    
    printf("Enter the value of num :");
    scanf("%d",&num);
    printf("you have entered %d \n",num);
    while(num!=0){
         rem =num%10; // 123%10= 3 // 12%10 =2 // 1%10= 1
          num/=10; //  123/10 = 12 // 12/10 =1 // 1/10 =0
         printf("The num is now %d \n", rem);
         rev= rev*10+rem; // rev*10+rem; 
                         //  0*10+rem= 3
                         //  3*10 +2 = 32
                         // 32*10+1= 321
                         //       

        // printf("It is itreating the loops %d");
      //   num/=10; // 123 /10 = 12
       
       //   num2++;
      //  num--;
    }
    
    printf("The reverse of the number is %d ",rev);
    return 0;
}
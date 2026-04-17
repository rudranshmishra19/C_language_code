#include <stdio.h>

int main()
{
    int a;
    int rem;
    int rev;
    
    printf("enter a number :");
    scanf("%d", &a);

    printf("The number you entered is %d \n", a);
    //reverse =a;
    // reverse= rem %10;
   

    for ( int rev =a ; rev !=0 ; rev++ ){
         rem= a%10;
        rem/10;   
  
    }
      
      
      

        printf("The reverese  is %d\n");
    
       if(rev==a)
    {
        printf("The number is a palindrome ");
    }

    else
    {
        printf("the number is not a  palindrome ");
    }
    return 0;
}
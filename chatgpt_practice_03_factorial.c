#include <stdio.h>
// int factorialIterate(int n){
// int val =1;
// for(int i=n; i>1 ; i--){
// val*=i;
//
// }
// return val;
//}
int factorialrecurrsion(int n)
{
    printf("Calling factorial (%d) \n",n);
    if (n == 0 || n == 1)
    {
        return 1;
    }
    else
    {
        return n * factorialrecurrsion(n - 1);
    }
}
int main()
{
    int n;
    printf("Enter the number of which you want factorail ");
    scanf("%d", &n);
    int factorial = factorialrecurrsion(n);
    // int factorial = factorialIterate(n);
    printf("the factorial is %d \n", factorial);
    return 0;
}
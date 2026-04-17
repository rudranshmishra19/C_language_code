#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n=0;
    printf("Enter the value of n:");
    scanf("%d",&n);
    // loop till i !=0
    int i=1;
    int sum=0;
    while(i<=n){
        sum+=i;
        printf("%d\n",sum);
        i++;
    }
    printf("The sum of first %d number is %d",n,sum);

    return 0;
}
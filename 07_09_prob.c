#include <stdio.h>
void printtable(int *multable, int num, int n)
{
    
     
    // printf("Enter the number of times you have to multiply %d\n", num);
    // scanf("%d", &n);
    printf("the multiplication talble of %d is:\n ", num);
    for (int i = 0; i <= n; i++)
    {
        multable[i] = num * (i + 1);
    }
    for (int i = 0; i < n; i++)
    {
    
        printf("%d X %d is  %d \n", num, i + 1, multable[i]);
    }
    printf("****************************\n\n");
}

int main()
{
    int m;
    int n;
    
     printf("Enter the number of times you have to multiply %d\n", m);
      scanf("%d",&n );
    int multable;

    printtable(multable, 2, n);
    printtable(multable, 7, n);
    printtable(multable, 9, n);

    return 0;
}
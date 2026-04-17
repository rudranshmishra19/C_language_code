#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num = 0;
    char ch;
    int i = 1;
    int result=0;
    printf("Enter a number you want table of :");
    if(scanf("%d", &num)!=1){
        printf("Enter a valid number!!");
        exit(1);
    }
    if (num == 0)
    {
        exit(1);
    }
    while (i <= 10)
    {
        printf("%d X %d= %d\n", num, i, num * i);
       result=num;
       ch=result+'0';
     //  printf("%c\n",ch);
        i++;
        
    }
    return 0;
}
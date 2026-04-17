#include <stdio.h>
// void printarray(int *arr ,int num,int n ,int level){
    //  for ( int i=0 ;i<n ; i++){
        //  multable[level][i] = num * (i + 1);
     //}
//}
int main()
{
    int multable [3][10];
    for (int i = 0; i < 10; i++)
    {
        multable[0][i] = 2 * (i + 1);
    }
    for (int i = 0; i < 10; i++)
    {

        printf("2x %d is = :%d \n", i + 1, multable[0][i]);
    }
    for (int i = 0; i < 10; i++)
{
    multable[1][i] = 7* (i + 1);
}
for (int i = 0; i < 10; i++)
{
    printf("7x %d is = :%d \n", i + 1, multable[1][i]);
}
        for (int i = 0; i < 10; i++)
{
    multable[2][i] = 9* (i + 1);
}
for (int i = 0; i < 10; i++)
{
    printf("9x %d is = :%d \n", i + 1, multable[2][i]);
}
    return 0;
}

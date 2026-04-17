#include <stdio.h>
#include <stdlib.h>
int *fun()
{
    // static int A = 10;
    int *A = (int *)malloc(sizeof(int));
    if (A != NULL)
    {
        *A = 10;
    }

    return A;
}
int main()
{
    int *p;
    p = fun();
    if(p!=NULL){
    printf("%p\n", p);
    printf("%d\n", *p);
    }
    free(p);
    return 0;
}
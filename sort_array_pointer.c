#include <stdio.h>
#include <stdlib.h>
// void swap(int *a, int *b)
// {
//     int temp = *a; // temp =3
//     *a = *b;       //   a = 2
//     *b = temp;     //  b=3
// }
void array_sort(int *ptr, int N)
{
    int i = 0, j = i + 1, t =0;
    for (int i = 0; i < N; i++)
    {
        for (int j = i + 1; j < N ; j++)
        {
            if (*(ptr+i) >*(ptr+j))
            {  
                t= *(ptr+i);
                *(ptr+i)=*(ptr+j);
                *(ptr+j)=t;
               
            }
        }

    } 
    for(int i =0;i<N;i++){
        printf("%d ",*(ptr+i));
    }
    printf("\n");
}          
int main()
{
    int arr[] = {11, 9, 1, 3, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    array_sort(arr,n);

    return 0;
}
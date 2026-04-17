#include <stdio.h>
int gcd(int a, int b);

void leftrotate(int arr[], int d, int n)
{
    int i, j, k, temp;
    d = d % n;
    int g_c_d = gcd(d, n);
    for (int i = 0; i < g_c_d; i++)
    {
        temp = arr[i];
        j = i;
        while (1)
        {
            k = j + d; // 0+2=2
            if (k >= n)
                k = k - n;
            if (k == i)
                break;
            arr[j] = arr[k];
            j = k;
        }
        arr[j] = temp;
    }
}
void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}
int gcd(int a, int b)
{
    if (b == 0)
        return a;
    else
        return gcd(b, a % b);
}

int main()
{
  int arr[]={1,2,3,4,5,6,7};
  int n=6;
  int d =2;
  leftrotate(arr,2,7);
  printArray(arr,7); 
  getchar(); 

    return 0;
}
#include <stdio.h>
void rotate(int arr[], int n)
{
    int temp = arr[0];
    for (int i =0; i < n-1; i++)
    {
        arr[i]=arr[i+1];  
    }
    arr[n-1]= temp;

}
void leftRotate(int arr[], int d, int n){

    for (int i=0;i<d;i++){
        rotate(arr,n);
    }
}
void print_array(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    int d =2;
    //rotate(arr, n);
    leftRotate(arr,d,n);
    print_array(arr, n);
    
    return 0;
}
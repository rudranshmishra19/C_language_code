#include <stdio.h>

int main()
{
    int arr[] = {44, 55, 33, 111, 66, 99};  // i=0 = 55 ,44 ,33,111,66,99
    // calculate size                                
                                                        
    int size = sizeof(arr) / sizeof(arr[0]);
    int n = size;

    for (int i = 0; i < n; i++)
    {     
        
        for (int j = i + 1; j < n; j++)
        {   

            if (arr[i] < arr[j])  //44
            {

                int t = arr[i]; //44// 44     
                arr[i] = arr[j]; // 55//111
                arr[j] = t;  // 44//44
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);   
    }
    return 0;
}
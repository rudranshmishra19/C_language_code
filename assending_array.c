#include <stdio.h>

int main()
{
    int arr[] = {3,5,1,12,8};// 33,44,55,111,66,99
    // calculate size                         33,44,55,66,111,99
    //                                         
    int size = sizeof(arr) / sizeof(arr[0]);
    int n = size;   
   

    for (int i = 0; i < n; i++)
    {     
  
            
        for (int j = i + 1; j < n; j++)
        {   
            
            if (arr[i] > arr[j])  
            {

                int t = arr[i]; 
                arr[i] = arr[j];  
                arr[j] = t; 
            }
        }
    }
    
    for (int i = 0; i < n; i++)
    {
       printf("%d ", arr[i]);   
    }
    return 0;
}
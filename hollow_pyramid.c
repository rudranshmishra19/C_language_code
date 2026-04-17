#include <stdio.h>

int main()
{
  //  int i_count=0;
  int n = 5;

  for (int i = 1; i <= n; i++)
  {
    // Print leading spaces
    for (int j = i; j < n; j++)
    {
      printf(" ");
      //    i_count++;
      //	printf(" it is iterating  %d times\n",i_count);
    }

    // // Print asterisks
     for (int k = 1; k <= 2 * i - 1; k++) {   // k=1 , k<2*1-1=1 // k<2*2-1=3 // k<2*3-1=5 // k<2*4-1=7 // k<2*5-1=9
      	if (k == 1 || k == 2 * i - 1 || i==n ) {// k==1 || k== 2*i-1 = 2*2-1=3 || 2*3-1=5 || 2*4-1=7 || i==n
     		printf("*");
     	} else {
     		printf(" ");
     	}
    }

    // Move to the next line after each row
    printf("\n");
  }

  return 0;
}

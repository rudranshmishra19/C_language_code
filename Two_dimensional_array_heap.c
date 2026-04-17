#include<stdio.h>
#include<stdlib.h>

int main(){
  int arr[3][3]={{2,4,5},
                  {8,3,6},
                  {9,1,7}};
  int **arr1=malloc(3 *sizeof(int*));
  for(int i=0;i<3;i++){
     arr1[i]=malloc(3 *sizeof(int));

  } 

  for(int i=0 ;i<3;i++){
    for(int j=0;j<3;j++){
       arr1[i][j]=arr[i][j];
    }
  }               
  for(int i=0 ;i<3;i++){
    for(int j=0;j<3;j++){
       printf("%d ",arr1[i][j]);
    }
    printf("\n");
  }               
  // free the dynamically allocated memory
  for (int i=0;i<3;i++){
    free(arr1[i]);
  }
  free(arr1);
  return 0;
}
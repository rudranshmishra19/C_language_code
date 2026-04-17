#include<stdio.h>

int main(){
 FILE*fptr;
 int number =90;
 fptr=fopen("Replaced file.txt", "w");
  fprintf(fptr, "The number is %d\n",number);
  fprintf(fptr,"thanks for using ptr \n");
  fclose(fptr);

    return 0;
}
#include<stdio.h>
#include<string.h>
int main(){
    char st1[45]="Rello";
    char*st2 = "Rudransh";
     int val =strcmp(st1 ,st2);
     // if strings is equal than the code return is 0 and will return -1  if the value of second string is greater that 1 string /
      
    printf("Now the val is %d",val);

    return 0;
}
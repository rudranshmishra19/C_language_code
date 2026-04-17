#include<stdio.h>

int main(){
      char str[]= { 'R','u','d','r','a','n','s','h','\0'};
     //char str[]="Rudransh";
     char *ptr= str;
     while (*ptr!= '\0')
     {
      printf("%c",*ptr);
      ptr++;
     }
     
    return 0;
}
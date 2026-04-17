#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int string_length(char *str){
   
    char *ptr = str;
    int size = 0;
     
     
      while(*ptr!='\0'){
      
        ptr++;
        size++;
      }
     return size;
}     
int main() {
    char str[]="Rudransh";
     
    int len=string_length(str);
    printf("The length of the string is %d",len);

    return 0;
}
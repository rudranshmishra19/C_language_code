#include <stdio.h>
#include <stdlib.h>
void concatenate_string(char *str, const char *str1)
{
     char *ptr = str;
     while(*ptr){
           ptr++;
     
     }
    while(*str1){
        *ptr= *str1;
          ptr++;
          str1++;
    }
    *ptr= '\0';
}
int main()
{
    char str1[20] = "Hello ";
    char str2[] = "world";
   concatenate_string(str1,str2);
   printf("Concatenated string is %s", str1);   
    return 0;
}
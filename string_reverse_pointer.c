#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char *reverse(char *str)
{
    int size = strlen(str);
    char *start = str;
    //char *end = str + strlen(str) - 1;
    char *end= str;
    while(*end!='\0'){

          end++;
    }
    end--;


    for (int i = 0; i < size / 2; i++)
    {
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    return str;
}
int main()
{
    char str[100];
    printf("enter a word:");

    scanf("%s", str);
    printf("%s\n", str);
    char str1[100];
    strcpy(str1,str);
  //  reverse(str);
   // printf("The reveresed string is %s\n", str);
   if(strcmp(reverse(str),str1)==0){
    printf("The string is palindrome\n");
   }
   else{
    printf("The string is not palindrome\n");
   }

    return 0;
}
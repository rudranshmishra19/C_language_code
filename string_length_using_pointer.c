#include <stdio.h>
#include <stdlib.h>
int stringlen(char *str)
{
    int length = 0;
    // pointing pointer at beginning 
    char *ptr =&str[0];
    // move the pointer untill it reach null character
    while (*ptr){
        if(*ptr== ' '){// if it is a  whitespace then decrease lenght
            
           
            ptr++;
            continue;

        }
        length++;
        ptr++;
    }
    return length;
}

int main()
{
   
    char str[] = "Atomic habit";
   int length =stringlen(str);
    printf("The length of given string is %d",length);
    return 0;
}
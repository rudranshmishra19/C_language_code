#include <stdio.h>
#include <stdlib.h>

int main() {
    int n =105;
   // char ch=n;
    //ch=n+'0';
    char ch[1];
    // printf("%c",(char)(n));
    //printf("%c",ch);
    sprintf(ch,"%c",n);

    printf("The char value of given integer is '%s' ",ch);
    return 0;
}   
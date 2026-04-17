#include <stdio.h>

int main()
{
    // usin while loops 
    // print A TZ using loops
    // char ch = 'A';

    // while (ch >= 'A' && ch <= 'Z')
    // {
        // printf("%c\n", ch);
        // ch++;
    // }
    // using for loops 
    // for (char ch ='A'; ch<='Z'; ch++){
    //  printf("%c\n",ch);
    // }
    // Using do while loops
    char ch='A'; 
    do{
        printf("%c\n",ch);
        ch++;
    }
    while(ch<='Z');

    return 0;
}
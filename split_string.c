#include <stdio.h>
#include <string.h>

int main() {
    char str[]={"Programming is everything "};
    // use space as delimiter
    char *token =strtok(str," ");
    // loop through all tokens 
    while (token!=NULL)
    {
        printf("%s \n",token); // print the current token
        token=strtok(NULL," "); // move to next token
    }
    
    return 0;
}
#include <stdio.h>
#include <string.h>

int main() {
    char str [100];
    printf("Enter a string :");
    fgets(str,sizeof(str),stdin);
    int length = strlen(str)-1;
    printf("The length  of string is %d",length);
    return 0;
}
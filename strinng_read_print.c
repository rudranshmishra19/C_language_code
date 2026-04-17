#include <stdio.h>
#include <stdlib.h>

int main() {
    char str[50];
    printf("Enter  a string :");
    fgets(str,sizeof(str),stdin);
    printf("You have entered %s",str);
    return 0;
}
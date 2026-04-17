#include<stdio.h>

int main(){
    char str[]="Hello Rudransh !";
    char *ptr = str;

    printf("printing string using str :%s\n",str);
    printf("printing string using ptr :%s\n",ptr);


    while (*ptr !='\0')
    {
        printf("%c ",*ptr);
        ptr++;
    }
    printf("\n");

    return 0;
}

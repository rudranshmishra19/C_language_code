#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    char rev[100];
    int len;
    printf("Enter a string:");
    fgets(str,sizeof(str),stdin);
    
    len=strlen(str)-1;
   
    for(int i=0;i<len;i++){
        rev[i]= str[len-i-1]; 
    }
    rev[len]='\0';
    printf("The reverse of %s is %s  ",str,rev);
    

    return 0;
}
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Enter a word :");
    scanf("%s",str);
    //printf("You have entered %s\n",str);
    int i=0;
    char rev[100];
    int len = strlen(str);
    printf("The length of string is %d\n",len);
        
    while(str[i]!='\0'){
        rev[i] = str[len-i-1];
        i++;
    }
    rev[i]= '\0';
    printf("The  rev is %s\n",rev);
    if (strcmp(rev,str)==0){
        printf("The word is palindrome\n");
    }
    else{
        printf("The word is not palindrome\n");
    }
    return 0;
}
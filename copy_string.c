#include <stdio.h>
#include <string.h>

int main() {
     char str[50],str2[20];
     printf("Enter the value of str :");
     fgets(str,sizeof(str),stdin);
     strcpy(str2,str);
     printf("The str2 value is %s",str2);
    return 0;
}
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
    printf("The length of the string is %d",len);
                                    // Rudransh
    for(int i=0;i<len/2;i++){   
       char temp =str[i];    //Rudr
       str[i]= str[len-i-1]; // 8-0-1 = 7 // hsna
       str[len-i-1]= temp;   // Rudr  // 7=R, 6=u ,5=d 4= r == hsnarduR
    }
    str[len]='\0';
    printf("The reverse is %s  ",str);
    

    return 0;
}
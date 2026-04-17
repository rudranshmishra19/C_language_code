#include <stdio.h>
#include <string.h>
void decnum_binary(int decnum)
{
    char binary[1000] ="";
    int index = 0, rem = 0;
    // edge case for zero
    if (decnum == 0)
    {
       printf("The binary conversion of is 0\n");
       return; // exit the program without further processing 
    }
    // if it  is not zero then loop till it becomes zero
    while (decnum != 0)
    {
        rem = decnum % 2;
        binary[index++] =rem +'0';
        decnum /= 2;
        
    }
    binary[index]='\0'; // NUll terminator
    // get the length of the string 
    int len =strlen (binary);
    // loop till the half of length to reverse the string
    for(int i=0;i<len/2;i++){
        char temp= binary[i];
        binary[i]= binary[len-i-1];
        binary[len-i-1]= temp;
    }
    printf("The binary conversion is %s",binary);
}
int main()
{
    int decnum = 0;
    printf("Enter a decimal number:");
    scanf("%d", &decnum);
    decnum_binary(decnum);

    return 0;
}
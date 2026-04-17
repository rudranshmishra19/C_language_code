#include <stdio.h>
#include <stdlib.h>
// return 1 if anagrams or 0 if not 
int areAnagrams(char *str1, char *str2)
{
    int count[256] = {0}; // store upto 256 for ascii character
    while (*str1)
    {
        count[(int)(*str1)]++;
        str1++;       // loop till str1 is not equal to NULL
    }
    while (*str2)
    {
        count[(int)(*str2)]--;    
        str2++;             // loop till str2 is not equal to null
    }
    for(int i=0;i<256;i++){
        if(count[i]!=0){
            return 0;     // if false 
        }
    }
    return 1;   //  True 
}
int main()
{
    char str1[]="listen";
    char str2[]="silent";
    if(areAnagrams(str1,str2)){
        printf("The strings are anagrams.\n");
    }
    else{
        printf("The string are not anagrmas.\n");
    }
    return 0;
}
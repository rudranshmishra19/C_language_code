    #include <stdio.h>
    #include <stdlib.h>

    void concatenatestring(char *str1, const char *str2)
    {
        while (*str1)
        {
            ++str1;
        }

        while (*str2)
        {
            *str1++ = *str2++;
        }
        *str1 = '\0';
    }

    int main()
    {
        char string1[20]="programming in ";
        char string2[]="C";

        concatenatestring(string1,string2);
        printf("Concatenated string :%s\n",string1);
        return 0;
    }
    #include <stdio.h>
    #include <stdlib.h>
    // return number of times vowel found
    int vowel_count(char *str)
    {
        // initalize the count with 0 
        int count = 0;
        char *ptr = str;
        while (*ptr != '\0')
        {
        //   char ch = *ptr;
            if (*ptr == 'A' || *ptr == 'E' || *ptr == 'I' || *ptr == 'O' || *ptr == 'U' ||
                *ptr == 'a' || *ptr == 'e' || *ptr == 'i' || *ptr == 'o' || *ptr == 'u')
            {

                count++;
            }
            ptr++;
        }
        return count;
    }

    int main()
    {
        char str[] = "An umbrella take care of rain ";
        int vowel = vowel_count(str);
        printf("Total number of vowel is %d", vowel);

        return 0;
    }
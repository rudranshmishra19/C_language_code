#include <stdio.h>
#include <string.h>

int main()
{
    // initializing the string as a writable array
    char s[] = "0000321";  // Array instead of string literal
    int n;
    
    // strspn-> Returns the length of the first segment
    // of s that exclusively contains characters from "0"
    n = strspn(s, "0");

    // If n != 0 and s[n] is not null, we skip the leading zeros
    if (s[n] != '\0')
    {
        // printing the string after eliminating leading zeros
        printf("%s\n", &s[n]);
    }

    return 0;
}

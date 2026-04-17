#include <stdbool.h>
#include <stdio.h>
#include <string.h>
// return true if pangram else false
bool check_pangram(char str[])
{

    bool mark[26];
    for (int i = 0; i < 26; i++)
    {
        // initailzing mark as false
        mark[i] = false;
    }
    int index;
    // Traverse through the string till Null character
    size_t size = strlen(str);
    for (int i = 0; i < size; i++)
    {

        if ('A' <= str[i] && str[i] <= 'Z')
        {
            index = str[i] - 'A'; // uppercase letter
        }
        else if ('a' <= str[i] && str[i] <= 'z')
        {
            index = str[i] - 'a'; // lowercase letter
        }

        else
            continue; // skip non english word
        mark[index] = true;
    }
    // check if all character are marked
    for (int i = 0; i < 26; i++)
    {
        if (mark[i] == false)
        {
            return false; // if any character unmarked return false
        }
    }
    // All characters are marked
    return true;
}

int main()
{
    char str[] = "The quick brown fox jumps over the lazy dog";
    if (check_pangram(str))
    {
        printf("%s is pangram", str);
    }
    else
    {
        printf("%s is not pangram", str);
    }

    return 0;
}
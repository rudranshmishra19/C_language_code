#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int snakewatergum(char you, char comp)
{
    if (you == comp)
    {
        return 0;

        // sw//
        // sg//

        // wg
        // ws//
        // gs//
        // gw
        //
    }
    if (you == 's' && comp == 'g')
    {
        return -1;
    }
    else if (you == 'g' && comp == 's')
    {
        return 1;
    }
    if (you == 's' && comp == 'w')//rand  
    {
        return 1;
    }
    else if (you == 'w' && comp == 's')
    {
        return -1;
    }
    if (you == 'g' && comp == 'w')
    {
        return -1;
    }
    else if (you == 'w' && comp == 'g')
    {
        return 1;
    }
}
int main()
{
    int number;
    char you, comp;
    srand(time(0));
    number = rand() % 100 + 1;
    if (number < 33)
    {
        comp = 's';
    }
    else if (number > 33 && number < 66)
    {
        comp = 'w';
    }
    else
    {
        comp = 'g';
    }
    char s, w, g;
    printf("Enter's'for snake 'w'for water and 'g' for gun \n");
    scanf("%c", &you);
    int result = snakewatergum(you, comp);
    printf("you chose %c and computer choose %c. ", you, comp);
    if (result == 0)
    {
        printf("Game draw!\n");
    }
    else if (result == 1)
    {
        printf("you win! \n");
    }
    else
    {
        printf("you lose!  \n");
    }
    // printf("you chose %c and computer choose %c ")
    return 0;
}
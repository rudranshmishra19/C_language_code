#include <stdio.h>
#include <stdlib.h>
// #define MAX 50

void printstr(char str[]) { printf("string is :%s", str); }
int main()
{
  // char str[9]={'r','u','d','r','a','n','s','h','\0'};
  // printf("The string is %s",str);
  // char str[]={'r','u','d','r','a','n','s','h','\0'};
  // printf("The str  ing is %s",str);

  // char str[68];
  // scanf("%s",str);
  // printf("%s",str);'
  // char str[50];
  // scanf("%[^\n]s",str);
  // printf("%s",str);
  //  char str[MAX];
  //  fgets(str,MAX,stdin);
  //  printf("String is :\n");
  //  puts(str);
  //   char str[50];
  //  scanf("%[^\n]s",str);
  //   printstr(str);
  // char str[] = {'R', 'U', 'D', 'R', 'A', 'N', 'S', 'H', '\0'};
  // for (int i = 0; i < 8; i++)
  // {
  //   printf("The character are %c\n", str[i]);
  // }
 // char str[] = {"Harry"};
  // for (int i = 0; i < 6; i++)
  // {
  //   printf("%c", str[i]);
  // }
 // printf("%s", str);
    // char str[4];
    // scanf("%s",str);
    // printf("%s",str);
    char *ptr= "Rudransh";
    ptr = "hh";
    puts(ptr);
  return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// void Palindrome(char *ch , int size){

// char reverse[100];
// for(int i=0;i<size/2;i++){
//      reverse[i]= (size-i-1);
//      printf("%c",reverse[i]);
// }

// if(reverse==ch){
//     printf("The string is palindrome ");
// }
// else{
//     printf("The string is not palindrome");
// }
// }
int main() {
  char ch[100];
  printf("Enter the a string:");
  scanf("%s",ch);
  int size =strlen(ch);
  ///Palindrome(ch,size);
  // get the size of string
  printf("The size is %d\n",size);
  char reverse[100];
  for(int i=0;i<size;i++){
  //  printf("%c ",ch[i]);
    reverse[i]=ch[size-i-1];
    // printf("%c ",reverse[i]);  
  }
  reverse[size]='\0';
    printf("The reverse is %s\n",reverse);

    if(strcmp(reverse,ch)==0){
        printf("The string is palindrome");
    }  
    else{
        printf("The string is not palindrome");
    }
    

    return 0;
}
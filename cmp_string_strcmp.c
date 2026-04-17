#include <stdio.h>
#include <string.h>

int main() {
    char str1[100],str2[100];
    printf("Enter the first string :");
    fgets(str1,sizeof(str1),stdin);
    printf("Enter the second  string :");
    fgets(str2,sizeof(str2),stdin);

    str1[strlen(str1)-1]='\0';
    str2[strlen(str2)-1]='\0';

    int result = strcmp(str1,str2); 
   if(result==0){
      printf("The string are equal");

   }
   else if(result>0){
    printf("The str1 is greater than str2 ");
   }
   else{
    printf("The str1 is smaller than str2");
   }

    return 0;
}
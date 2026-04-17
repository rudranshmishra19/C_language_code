#include<stdio.h>
   int presence (char a[],char n){
    int count=0;
    char *ptr=a;
    while(*ptr!='\0'){
         if (*ptr==n){
            // printf("The letter is present ");

            count++;
         
            //  printf("letter is not present \n");
         }
      ptr++;
    }
    return count ;
    
    
   }
int main(){
   char a[100] ;
   char ch;
   

   
   

    
   printf("enter a character  \n");
   scanf("%c",&ch);
   printf("enter a  string  \n");
   scanf("%s", a);
   int count = presence (a,ch);

   printf(" the postion of '%c' occured for %d times \n",ch,count );
    
    return 0;
}
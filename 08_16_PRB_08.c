#include<stdio.h>
   int occurence(char a[], int n){
    int count=0;
    char *ptr=a;
    while(*ptr!='\0'){
         if (*ptr==n){
             count++;
         }
     ptr++;
    } 
    return count ;
   }
int main(){
   char a[]="rudransh Mishra";
   int count = occurence(a,'r');
   printf("the occurence of a letter is %d", count );
    
    return 0;
}
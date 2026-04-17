#include<stdio.h>

int main(){
FILE*ptr;

//    //ptr=fopen("getcdemo.txt","r");
   //char c= fgetc(ptr);
//    //printf("the value of my character is %c\n",fgetc(ptr));
//    //printf("the value of my character is %c\n",fgetc(ptr));
//    //printf("the value of my character is %c\n",fgetc(ptr));
//    //printf("the value of my character is %c\n",fgetc(ptr));
  // printf("the value of my character is %c\n",fgetc(ptr));
  // printf("the value of my character is %c\n",fgetc(ptr));
   ptr=fopen("Rudra.txt","w");
    putc('c',ptr);
    putc('h',ptr);
    putc('a',ptr);
    putc('i',ptr);
    putc('r',ptr);
    fclose(ptr);


    return 0;
}
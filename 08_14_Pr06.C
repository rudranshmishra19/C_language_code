#include<stdio.h>
void encrypt(char *c){
     char *ptr = c;
     while( *ptr!= '\0'){
        *ptr =*ptr+1;
        *ptr++;


     }
}
int main(){
    char c []="I love you ";
     encrypt(c);
     printf("Encrpyted form is %s \n",c);
    return 0;
}
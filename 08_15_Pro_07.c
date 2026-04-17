#include<stdio.h>
void dcrypt(char *c){
     char *ptr = c;
     while( *ptr!= '\0'){
        *ptr =*ptr-1;
        *ptr++;


     }
}
int main(){
    char c []="J!mpwf!zpv! ";
     dcrypt(c);
     printf("dcrypted form is %s \n",c);
    return 0;
}
#include<stdio.h>
void slice(char*st , int m , int n){
    int i=0;
    while(i<n){
        st[i]=st[i+m];
        i++;

    }
    st[i]='\0';
}
int main(){
    char st[]="Rudransh Mishra";
    slice(st, 0,30);
    printf("%s",st);

    return 0;
}
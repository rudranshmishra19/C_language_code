#include<stdio.h>

int main(){
    // char arr[]={'R','u','d','r','a','n','s','h','\0'};
    char arr[]= "Tiffin";
     int i=0;
     while(arr[i]){
        printf("%c",arr[i++]);
     }

    return 0;
}
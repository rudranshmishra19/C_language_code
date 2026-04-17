#include<stdio.h>

int main(){
    char *fruits []={"Apple", "Mango", "Pineapple" ,"Stawberry"};
    int size= sizeof(fruits)/ sizeof(fruits[0]);

    for(int i=0;i<size;i++){
        printf("%s\n",fruits[i]);
    }

    return 0;
}
#include<stdio.h>

int main(){
    int i_count=0;
    for(int i=0;i<3;i++){
        printf("The ithe val is%d\n",i);
        
        for(int j=0;j<3; j++){
            printf(" The jth val is %d\n",j);
            i_count++;
            printf(" it is iterating %d times \n",i_count);
        }
    }
    return 0;
}
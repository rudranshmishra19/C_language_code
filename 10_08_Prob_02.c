#include<stdio.h>

int main(){
    FILE*ptr;
    int num;
    printf("Enter the integer you want the table of \n");
    scanf("%d",&num);

    ptr=fopen(" table.txt","w");
    for (int i=0;i<10;i++){
    fprintf(ptr,"%d x %d = %d  \n", num,i+1,num*(i+1) );
    }
    fclose(ptr);
    printf("sucessfully generated table of %d  file \n",num);
    return 0;
}

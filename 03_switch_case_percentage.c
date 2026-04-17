#include<stdio.h>

int main(){
    int percentage;
    
    printf("enter your prcentage(100-35)\n");
    scanf("%d",&percentage);

    switch(percentage){
     case 100:
     printf("your grade is A,you are pass\n");
     break;
     case 90:
     printf("your grade is a,you are pass\n");
     break;

          case 80 :
     printf("your grade is B,you are pass\n");
     break;

       case 70:
     printf("your grade is b, you are pass\n");
     break;
     case 60:
     printf("your grade is C, you are pass\n");
     break;
    case 50:
    printf("your grade is c,you are pass\n");
     break;
     case 40:
     printf("your grade is E,you are pass\n");
     break;
     case 35:
     printf("your are pass\n");
     break;
     default:
     printf("you are fail \n");
     break;
}
    return 0;
}
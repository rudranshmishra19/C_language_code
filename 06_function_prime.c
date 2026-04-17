#include<stdio.h>
#include<math.h>

int checkprimenumber(int number){
// here we need to display prime number between 5 to 15 = 5, 7,11, 13
// loop from 2 to sqr.t of that number .
 int f=1;
     
 for(int i =2 ; i<=sqrt(number);i++){
      if(number%i==0){
            f=0;
           break;
       
      }
 }
      return f;
}
int main(){
 int f;   
int j;
int k;
printf("Enter the lower limit :");
scanf("%d", &j);
printf("Enter the  upper limit:");
scanf("%d",&k);
 for (int i=j; i<=k;i++ ){
     f= checkprimenumber(i);
     if (f==1){
         printf("%d\n",i);
     }
 }


    return 0;
}
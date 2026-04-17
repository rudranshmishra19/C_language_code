    #include<stdio.h>

    int main(){
        // Taking input from the user
        int num ,rem, square ,result ,sum=0 ,num2;
        printf("Enter a number :");
        scanf("%d",&num);
        num2=num;
        // Need the square of the digits and need square//
        while(num2!=0){ // 81 // 80
            rem=num2%10; // 81%10=1 // 80%10=
            square = rem*rem; // 1*1 // 0
            result+=square;// 1 // 0
            num2/=10;// 9/10=0 // 81/10=80 //1/10=0
        }
        printf("The value of num2 is %d\n", num2);
        printf("The value of square is %d\n",square);
        while(result!=0){
            rem=result%10;// 81 =1
            sum+=rem;
            result/=10;

        }
        printf("The value of %d\n",sum);
        if(sum==num){
            printf("The number is neon number");
        }
        else{
            printf("The number is not a neon number");
        }
        return 0;
    }
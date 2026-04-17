#include<stdio.h>

int main(){
// formula of Triangle : A = L X W;
int Area, Length, Width ,perimeter,side1,side2,side3 ;
//perimeter=side1+side2+side3;
printf("Enter the length of triangle \n");
scanf("%d", &Length);
printf("Enter the length of triangle \n");
scanf("%d", &Width);
Area=Length*Width;
printf("The Area of triangle is : %d\n\n", Area);

/// formula for Perimeter : p=a+b+c
printf("Enter the size of side1\n");
scanf("%d",&side1);
printf("Enter the size of side2\n");
scanf("%d",&side2);
printf("Enter the size of side3\n");
scanf("%d",&side3);
perimeter=side1+side2+side3;

printf("The perimeter of given triange is %d ", perimeter);

    return 0;
}
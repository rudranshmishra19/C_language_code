#include<stdio.h>
typedef struct complex{
     int real;
      int complex;
} comp;

void display( comp c)   {
     printf("The value of real part is %d\n",c.real);
     printf("The value of imaginer  part is %d\n",c.complex );
}
int main(){
    comp cnumbs[5];
    for ( int i=0 ; i<5 ; i++){
    
         printf("Enter the real value of %d \n", i+1);
         scanf ("%d",&cnumbs[i].real);
           printf("Enter the complex  value of %d \n", i+1);
            scanf ("%d",&cnumbs[i].complex);
    }  
 for ( int i=0 ; i<5 ; i++){
 
      
      display(cnumbs[i]);
      
      
 }  


    return 0;
}
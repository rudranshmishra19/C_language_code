#include <stdio.h>
void system1(){
    printf("System 1 is runnnig\n");
}     
void system2(){
    printf("System 2 is running\n");
}
int main() {
    char action1[]="Taking shower";
    char action2[]="coding";
    char person=action1;

    if(action1[0]!='\0'){
       system1();
       
    }
    else if (action2[0]!='\0')
    {
        system2();
    }
    else{
        printf("Default Network Mode\n");
    }
    
   



    return 0;
}
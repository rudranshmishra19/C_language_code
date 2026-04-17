#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> 

int main() {
    // intialize battery level 100%
    int battery=100;
    while(battery>=0){
        if(battery>=80){
            printf("Performace Mode 6000RPM,battery left %d%%\n",battery);
        }
        else if(battery>20){
              printf("Standard Mode 4000RPM,battery left %d%%\n",battery);
        }
        else if(battery>0){
             printf("Whisper Mode 2500RPM,battery left %d%%\n",battery);
        }
        else{
            printf("Shutting down....\n");
        }
        battery-=20;
        sleep(3);
    }
    return 0;
}
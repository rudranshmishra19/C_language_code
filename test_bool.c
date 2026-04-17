#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {
    // bool mark[26]; // Array of 26 elements
    
    // // Initialize all elements to false
    // for (int i = 0; i < 26; i++) {
    //     mark[i] = true;
    // }

    // // Optional: Print the values to verify initialization
    // for (int i = 0; i < 26; i++) {
    //     printf("mark[%d] = %d\n", i, mark[i]);
    // }

char str[]= "How much can you see through the sharigan of yours";
//puts(str);
size_t size =strlen(str);
int i=0;
while(i<size){
    if(str[i] ==' '){
        i++;
        continue;
        
        }
    printf("index %d: %c\n ",i,str[i]);
    i++;
}
    return 0;
}

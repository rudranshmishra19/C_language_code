    #include<stdio.h>

    int main(){
        /// vowels =A ,E ,I ,O ,U;
        char ch;
        printf("Enter a character\n");
        scanf(" %c", &ch);
        printf("You have entered  character '%c' \n",ch);
        if(ch=='a' || ch=='e'|| ch=='i'|| ch=='o'|| ch=='u'){
            printf("The character is lowercase vowel \n");
        }
        else if(ch=='A' || ch=='E'|| ch=='I'|| ch=='O'|| ch=='U'){
            printf("The character is Uppercase vowel  \n");
        }
        else if ((ch>='a' && ch<='z') ||( ch>='A' && ch<='Z')){
            printf("The character is a consonant\n");
        }
        else{
            printf("Invalid input!!! , Enter a valid character \n");
        }

 
        return 0;
    }
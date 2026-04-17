#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *file = fopen("Complete_C_tutorial", "w");
    if (file == NULL)
    {
        printf("Error Creating file.\n");
        return 1;
    }
    // write content to file
    fprintf(file, "The Comprehensive Course on C...\n");
    fputs("You can modify it as per your need.\n",file);

    //close the file
    fclose(file);

    printf("File created and written sucessfully\n");

    return 0;
}
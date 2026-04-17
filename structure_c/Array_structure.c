#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_ATTEMPTS 3

struct item
{
    int id;
    char name[20];
    double price;
    int quantity;
    char unit[10];
};
void clear_buffer_input()
{
    while (getchar() != '\n')
        ;
}
// Generic function to validate input
int validate_input(const char *prompt, const char *format, void *target)
{
    int attempts = MAX_ATTEMPTS;
    while (attempts > 0)
    {
        printf("%s", prompt);
        if (scanf(format, target) == 1)
        {
            clear_buffer_input();
            return 1;
        }
        else
        {
            printf("Invalid input! pls try again.\n");
            clear_buffer_input();
            attempts--;
        }
    }
    return 0; // failure after attempts
}

int main()
{
    
    int n;
    // validate the number of menu items

    if (!validate_input("Enter the size of the menu: ", "%d", &n) || n <= 0)
    {
        printf("Too many invalid attempts.Exiting....\n");
        return 1;
    }

   
    // allocate memory dynamically for n number of elements
    struct item *items = (struct item *)malloc(n * sizeof(struct item));
    // if dynamic memory allocation fails exit the program
    if (items == NULL)
    {
        printf("Memory allocation failed!!\n");
        return 1;
    }

    // prompt user to add id , name, price ,quantity and unit
    for (int i = 0; i < n; i++)
    {
        printf("enter the Id,Name,Price,Quantity and unit for %d menu\n", i + 1);

        // validate for id
        if (!validate_input("ID: ", "%d", &items[i].id))
        {
            printf("Too many attempts.Exiting...\n");
            free(items);
            return 1;
        }
        // validate for name
        printf("Name: ");
        fgets(items[i].name, sizeof(items[i].name), stdin);
        items[i].name[strcspn(items[i].name, "\n")] = '\0';
        // price
        if (!validate_input("Price: ", "%lf", &items[i].price))
        {
            printf("Too many attempts.Exiting...\n");
            free(items);
            return 1;
        }
        // quantity
        if (!validate_input("quantiy: ", "%d", &items[i].quantity))
        {
            printf("Too many attempts.Exiting...\n");
            free(items);
            return 1;
        }
        //
        printf("Unit: ");
        fgets(items[i].unit, sizeof(items[i].unit), stdin);
        items[i].unit[strcspn(items[i].unit, "\n")] = '\0'; // Remove newline
    }

    printf("Menu\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d: Name:%s, Price:%.2lf, Quanity=%d %s\n", items[i].id, items[i].name, items[i].price, items[i].quantity, items[i].unit);
    }
  

    free(items);
    return 0;
}
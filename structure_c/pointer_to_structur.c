#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct item
{
    int id;
    char name[20];
    double price;
}items;
int main()
{
    items;
   // struct item *ptr;
   // intialize structure
   items.id=1;
   strcpy(items.name,"Cola");   
   items.price=10;
   // dereference pointer
    struct item *ptr=&items;
   // print the structure 
   printf("The id is %d\n",ptr->id);
   printf("The Name  is %s\n",ptr->name);
   printf("The price is %.2lf\n",ptr->price);

    return 0;
}
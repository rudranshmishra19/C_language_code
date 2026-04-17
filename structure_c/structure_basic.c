#include <stdio.h>
#include <stdlib.h>
struct item
{
   int id;        // 4
   char name[20]; // 20
   double price;  // 8
};

int main()
{
   struct item item1 = {1, "Pepsii", 30};
   printf("ID: %d\n", item1.id);
   printf("Name: %s\n", item1.name);
   printf("price: %.2lf\n", item1.price);
   int size = sizeof(struct item);
  // printf("%d", size);
   //
   int price;
   double money;
   char str[5];
   int size1 = sizeof(price);
   int size2 = sizeof(money);
   int size3 = sizeof(str);
   printf("the size1 is %d,size2 is %d and size3 is %d", size1, size2, size3);
   return 0;
}
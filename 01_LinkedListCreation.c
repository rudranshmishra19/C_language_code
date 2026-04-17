#include <stdio.h>
#include <stdlib.h>

struct Node
{
     int data;
     struct Node *next;
};
void linkedlistTraversal(struct Node *ptr)
{
     while (ptr != NULL)
     {
          printf("Element:%d\n", ptr->data);
          ptr = ptr->next;
     }
}

int main()
{
     struct Node *head;
     struct Node *second;
     struct Node *third;
     struct Node *four;

     head = (struct Node *)malloc(sizeof(struct Node));
     second = (struct Node *)malloc(sizeof(struct Node));
     third = (struct Node *)malloc(sizeof(struct Node));
     third = (struct Node *)malloc(sizeof(struct Node));
     four = (struct Node *)malloc(sizeof(struct Node));

     // link first and second nodes
     head->data = 7;
     head->next = second;
     // link second and third node
     second->data = 66;
     second->next = third;
     // link third to four
     third->data = 90;
     third->next = four;
     //link four to null
     four->data = 245;
     four->next = NULL;
     linkedlistTraversal(head);

     return 0;
}
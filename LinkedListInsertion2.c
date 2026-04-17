#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};
void linkedlisttraversal(struct Node *ptr)
{
    while (ptr != NULL)
    {

        printf("Element:%d\n", ptr->data);
        ptr = ptr->next;
    }
}
struct Node*insertAtfirst(struct Node*head,int data)
{
     struct Node*ptr=(struct Node*)malloc(sizeof(struct Node));
     ptr->next=head;
     ptr->data=data;
     return ptr;
}
struct Node*insertAtIndex(struct Node*head,int data, int index){
 struct Node*ptr=(struct Node*)malloc(sizeof(struct Node));
 struct Node*p=head;
 int i=0;
 while (i!=index-1);
 {
   p=p->next;
   i++;
 }
 ptr->next= p->next;
 p->next=ptr;
 

     
}
int main()
{
    struct Node *head;
    struct Node *second;
    struct Node *third;

    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));

    head->data = 34;
    head->next = second;
    second->data = 56;
    second->next = third;
    third->data = 78;
    third->next = NULL;
printf("list before insertion\n");
    linkedlisttraversal(head);
    printf("list after insertion\n");
    head= insertAtfirst(head, 45);
    linkedlisttraversal(head);
    insertAtIndex(head,89);
  
  
    return 0;
}
#include <stdio.h>
#include<stdlib.h>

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
struct Node*insertAtFirst(struct Node*head, int data){
    struct Node*ptr=(struct Node*)malloc(sizeof(struct Node));
    ptr->next=head;
    ptr->data=data;
    return ptr;
}

struct Node*insertAtEnd(struct Node*head, int data){
    struct Node*ptr=(struct Node*)malloc(sizeof(struct Node));
    
    ptr->data=data;
    struct Node*p=head;

    while(p->next!=NULL){
        p=p->next;
    }
    p->next=ptr;
    ptr->next=NULL;
    return head;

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
   ptr->data=data;
   ptr->next=p->next;
   p->next=ptr;
   return head;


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
    // link four to null
    four->data = 245;
    four->next = NULL;
    linkedlistTraversal(head);
    // head = insertAtFirst(head,10);
    //head=insertAtIndex(head , 23,1);
     head=insertAtEnd(head,67);
     linkedlistTraversal(head);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
//void linkedListTraversal(struct Node *head)
// {
//     struct Node *ptr = head;
//     do
//     {
//         printf("Element is %d\n", ptr->data);
//         ptr = ptr->next;
//     } while (ptr != head);
// }
int IsCycle(struct Node *head){
    if(head == NULL || head->next==NULL){
        return 0;
    }
    struct Node *slow = head;
    struct Node *fast = head;
    while(fast!=NULL&&fast->next !=NULL){
        slow = slow->next;
        fast = fast->next->next;
        if(slow==fast){
            return 1;
        }
        printf("\nLinked list is cycle.");
    }
    // printf("\nLinked list is cycle.");
    return 0;
}
int main()
{

    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;

    // Allocate memory for nodes in the linked list in Heap
    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    fourth = (struct Node *)malloc(sizeof(struct Node));

    // Link first and second nodes
    head->data = 4;
    head->next = second;

    // Link second and third nodes
    second->data = 3;
    second->next = third;

    // Link third and fourth nodes
    third->data = 6;
    third->next = fourth;

    // Terminate the list at the fourth node
    fourth->data = 1;
    fourth->next = head;

//     printf("Circular Linked list before insertion\n");
//     //linkedListTraversal(head);
//     //head = insertAtFirst(head, 54);
//     //head = insertAtFirst(head, 58);
//    // head = insertAtFirst(head, 59);
//     printf("Circular Linked list after insertion\n");
    //linkedListTraversal(head);
   IsCycle(head);

    return 0;
}
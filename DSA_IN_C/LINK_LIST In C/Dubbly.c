#include<Stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
    struct node *prev;
};
struct node *head = NULL;
int size =0;
void insert(int value){
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;
    if(size==0){
        head = newNode;

    }
    else{
        struct node *temp =head;
        while (temp->next!=NULL){
            temp = temp->next;
        }
        temp->next=newNode;
        newNode->prev =temp;
    }
    size++;
}
    void printList(){
        struct node *temp = head ;
        while (temp != NULL){
            printf("%d <->",temp->data);
            temp = temp->next;
        }
        printf("Null\n");
    }
int main(){
    insert(10);
    insert(20);
    insert(30);

    printList();
    return 0;
}
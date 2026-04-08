#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* start = NULL; 

void insert(int value) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    if (!newnode) {
        printf("Memory allocation failed\n");
        return;
    }
    newnode->data = value;
    newnode->next = NULL;

    if (start == NULL) {
        start = newnode;  
    } else {
        struct node* temp = start;
        while (temp->next != NULL) {
            temp = temp->next;  
        }
        temp->next = newnode;  
    }
}
void printList() {
    struct node* temp = start;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    insert(20);  
    insert(50);
    insert(25);  
    insert(15);
    insert(35);
    printList(); 
    return 0;
}

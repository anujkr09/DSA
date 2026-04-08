#include<stdio.h>
#include<stdlib.h>
struct stack{
    int data;
    struct stack *next;

};
  void push(struct stack **top,int info){
    struct stack *new;
    new = (struct stack *)malloc(sizeof(struct stack));
    if(new==NULL){
        printf("\nstack overflow");
    } else if(*top==NULL){
        new->data=info;
        new->next=NULL;
        *top = new;
    } else {
        new->data=info;
        new->next=*top;
        *top=new;
    }
}
int main(){
    struct stack *top = NULL;
    push(&top,45);
    push(&top,40);
    push(&top,35);
    push(&top,30);
    struct stack *temp = top;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    return 0;

}
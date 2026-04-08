#include<stdio.h>
#include<stdlib.h>
struct stack{
    int data;
    struct stack *next;

};
    void pop(struct stack *top){
        struct stack *ptr;
        if(top==NULL){
            printf("\nlink is empty");
        } else {
            ptr = top;
            top=top->next;
            free(ptr);
        }
    }
int main(){
    struct stack *top = NULL;
    pop(top);
    
    // struct stack *temp = top;
    // while (temp != NULL) {
    //     printf("%d ", temp->data);
    //     temp = temp->next;
    // }
    return 0;

}
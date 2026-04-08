/*#include<stdio.h>
#include<stdlib.h>
#define MAX 10
int top = -1;
int stack[MAX];
 void push();
 void pop();
 void display();
void main(){
    int choice;
    while(1){
        printf("\n1.Push\n");
        printf("2.Pop\n");
        printf("3.Display\n");
        printf("4.Exit\n");

        printf("Enter your choice : ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            push();
            break;
            case 2:
            pop();
            break;
            case 3:
            display();
            break;
            case 4:
            exit(0);
            default :
            printf("Invalid choice -> try again");
            break;
        }
    }
}
void push(){
    int ele;
    if(top == MAX-1){
        printf("\nOverflow\n");
        return;
    }
    else{
        top = top+1;
        printf("Enter your element : ");
        scanf("%d",&ele);
        stack[top] = ele;
    }
}
void pop(){
    if(top==-1){
        printf("\nUnderflow\n");
        return;
    }
    else{
        int temp;
        temp = stack[top];
        top = top-1;
    }
}
void display(){
    if(top ==-1){
        printf("\nstack is empty.\n");
    }
    else{
        for(int i =top;i>=0;i--){
            printf("%d",stack[i]);
        }
    }
}*/
#include<stdio.h>
int stack[100], n=100, top=-1;
void push();
void pop();
void display();
 int main(){
    int choice,ele;
    printf("\n******************************\n");
    printf("\n**         1. PUSH          **\n");
    printf("\n**         2. POP           **\n");
    printf("\n**         3. DISPLAY       **\n");
    printf("\n**         4. Exit          **\n");
    printf("\n******************************\n");
    do{
        printf("\n Enter your choice :\n");
        scanf("\n%d",&choice);
        switch(choice){
              case 1:{
              printf("Enter the element which you want to be pushed : \n");
              scanf("\n%d",&ele);
              push(ele);
              break;
              }
              case 2: {
                pop();
                break;
              }
              case 3: {
                display();
                break;
              }
              case 4:
              {
                printf("Exit");
                break;
              }
              default :
              {
                printf("Invalid number");
              }
        }
    } while (choice!=4);
        return 0;
 }
 void push(int ele){
    if(top >= n-1){
        printf("stack overflow");
    }
    else{
        top++;
        stack[top]=ele;
    }
 }
 void pop(){
    if(top<=0){
        printf("stack is underflow");
    } else{
        printf("the poped element is %d",stack[top]);
        top--;
    }
 }
 void display(){
    if(top>=0){
        printf("stack element are\n");
        for(int i = top; i>=0;i--){
            printf("\n%d",stack[i]);
        }
    }
    else{
        printf("stack is empty :");
    }
 }
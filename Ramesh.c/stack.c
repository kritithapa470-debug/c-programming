#include <stdio.h>
#define MAX 5
int stack[MAX],top=-1;

int isEmpty(){
    return top==-1;
}

int isFull(){
    return top==MAX-1;
}

void push(int value){
    if(isFull())
        printf("stack Overflow! Cannot puch %d\n", value);
        else{
            stack[++top]=value;
            printf("%d pushed to stack\n", value);
        }
}
int pop(){
    if (isEmpty()){
        printf("Stack underflow! No elements to pop\n");
        return 1;
    }
    return stack[top--];
}

int peek(){
    if (isEmpty()){
        printf("Stack is empty! No top element\n");
        return 1;
    }
    return stack[top];
}

void display(){
    if (isEmpty()){
        printf("Stack is empty\n");
        return;
    }
    printf("Stack elements:");
    for (int i=top; i>= 0; i--)
        printf("%d", stack[i]);
        printf("\n");
}

int main(){
    int choice, value;

    while(1){
        printf("\n1. Push\n2.Pop\n3.Peek\n4.Display\n5.Check if Full\n6.Check if empty\n7.Exit\nEnter choice:");
        scanf("%d", &choice);

        switch (choice){
            case 1:
                printf("Enter value to push:");
                scanf("%d", &value);
                push(value);
                break;

                case 2:
                printf("%d popped from stack\n", pop());
                break;

                case 3:
                printf("Top element is %d\n", peek());
                break;

                case 4:
                display();
                break;

                case 5:
                printf(isFull() ? "Stack is full\n" : "Stack is Not Empty\n");
                break;

                case 6:
                printf(isEmpty() ? "Stack is empty\n" : "Stack is Not Empty\n");
                break;

                case 7:
                return 0;

                default:
                printf("Invalid choice\n");

        }
    }
}
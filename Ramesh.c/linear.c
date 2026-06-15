#include <stdio.h>
#define MAX 5

int queue[MAX], front=-1, rear=-1;
void enqueue(int value){
    if (rear==MAX-1)
    printf("Queue is Full!\n");
else{
    if(front==-1) front=0;
    queue[++rear]=value;
    printf("%d inserted into the queue.\n",value);

}
    
}
void dequeue(){
    if(front==-1 || front>rear)
    printf("Queue is Empty!\n");
else
printf("%d removed from the queue.\n",queue[front++]);
}
void display(){
    if(front==-1 || front>rear)
    printf("Queue is Empty!\n");
else{
    printf("Queue elements:");
    for(int i=front; i<=rear;i++)
    printf("%d",queue[i]);
printf("\n");
}
}
int main(){
    int choice,value;
    do{
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\n");
        printf("Enter your choice:");
        scanf("%d",&choice);
        switch(choice){
            case 1:
            printf("Enter value to enqueue:");
            scanf("%d",&value);
            enqueue(value);
            break;
            case 2:
            dequeue();
            break;

            case 3:
            display();
            break;

            case 4:
            printf("Exiting..\n");
            break;
            default:
            printf("Invalid choice!\n");
        }
    }while (choice!=4);
    return 0;
}
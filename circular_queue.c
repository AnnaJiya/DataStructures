#include <stdio.h>
#include <stdlib.h>

#define SIZE 5

int queue[SIZE];
int front=-1, rear=-1;

void enqueue() {
    int item;

    if((rear+1)%SIZE==front) {
        printf("Queue overflow\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d",&item);

    if(front==-1)
        front=rear=0;
    else
        rear=(rear+1)%SIZE;

    queue[rear]=item;
}

void dequeue() {
    if(front==-1) {
        printf("Queue underflow\n");
        return;
    }

    int item=queue[front];
    printf("Deleted: %d\n",item);

    if(front==rear)
        front=rear=-1;
    else
        front=(front+1)%SIZE;
}

void display() {
    if(front==-1) {
        printf("Queue empty\n");
        return;
    }
    int i=front;
    while(1) {
        printf("%d ",queue[i]);
        if(i==rear)
            break;
        i=(i+1)%SIZE;
    }
}

int main() {
    int ch;
    while(1) {
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\n");
        scanf("%d",&ch);

        switch(ch) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: exit(0);
            default: printf("Invalid choice");
        }
    }
}

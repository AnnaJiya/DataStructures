#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front=NULL, *rear=NULL, *temp;

void enqueue() {
    struct Node *newNode=malloc(sizeof(struct Node));

    printf("Enter value: ");
    scanf("%d",&newNode->data);
    newNode->next=NULL;

    if(front==NULL)
        front=rear=newNode;
    else {
        rear->next=newNode;
        rear=newNode;
    }
}

void dequeue() {
    if(front==NULL) {
        printf("Queue underflow\n");
        return;
    }

    struct Node *del=front;
    int k=front->data;

    if(front==rear)
        front=rear=NULL;
    else
        front=front->next;

    free(del);
    printf("Deleted: %d\n",k);
}

void display() {
    if(front==NULL) {
        printf("Queue empty\n");
        return;
    }

    temp=front;
    while(temp!=NULL) {
        printf("%d ",temp->data);
        temp=temp->next;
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

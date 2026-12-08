#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head=NULL, *top=NULL, *temp;

void push() {
    struct Node *newNode=malloc(sizeof(struct Node));

    printf("Enter value: ");
    scanf("%d",&newNode->data);
    newNode->next=NULL;

    if(top==NULL)
        head=top=newNode;
    else {
        top->next=newNode;
        top=newNode;
    }
}

void pop() {
    if(top==NULL) {
        printf("Stack underflow\n");
        return;
    }

    struct Node *del=top;
    int k=top->data;

    if(head==top)
        head=top=NULL;
    else {
        temp=head;
        while(temp->next!=top)
            temp=temp->next;

        top=temp;
        top->next=NULL;
    }

    free(del);
    printf("Popped: %d\n",k);
}

void display() {
    if(head==NULL) {
        printf("Stack empty\n");
        return;
    }

    temp=head;
    while(temp!=NULL) {
        printf("%d ",temp->data);
        temp=temp->next;
    }
}

int main() {
    int ch;
    while(1) {
        printf("\n1.Push 2.Pop 3.Display 4.Exit\n");
        scanf("%d",&ch);

        switch(ch) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: exit(0);
            default: printf("Invalid choice");
        }
    }
}

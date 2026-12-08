
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL, *temp;

void insertBeg() {
    struct Node *newNode = malloc(sizeof(struct Node));

    printf("Enter value: ");
    scanf("%d", &newNode->data);

    if(head == NULL) {
        head = newNode;
        newNode->next = head;
        return;
    }

    temp = head;

    while(temp->next != head)
        temp = temp->next;

    newNode->next = head;
    temp->next = newNode;
    head = newNode;
}

void insertEnd() {
    struct Node *newNode = malloc(sizeof(struct Node));

    printf("Enter value: ");
    scanf("%d", &newNode->data);

    if(head == NULL) {
        head = newNode;
        newNode->next = head;
        return;
    }

    temp = head;

    while(temp->next != head)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = head;
}

void insertPos() {
    int pos, i;
    struct Node *newNode;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1) {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1) {
        insertBeg();
        return;
    }

    if(head == NULL) {
        printf("Invalid position\n");
        return;
    }

    temp = head;

    for(i = 1; i < pos-1 && temp->next != head; i++)
        temp = temp->next;

    if(i != pos-1) {
        printf("Invalid position\n");
        return;
    }

    newNode = malloc(sizeof(struct Node));

    printf("Enter value: ");
    scanf("%d", &newNode->data);

    newNode->next = temp->next;
    temp->next = newNode;
}

void deleteBeg() {
    struct Node *del;

    if(head == NULL) {
        printf("List empty\n");
        return;
    }

    if(head->next == head) {
        free(head);
        head = NULL;
        return;
    }

    temp = head;

    while(temp->next != head)
        temp = temp->next;

    del = head;
    head = head->next;
    temp->next = head;

    free(del);
}

void deleteEnd() {
    if(head == NULL) {
        printf("List empty\n");
        return;
    }

    if(head->next == head) {
        free(head);
        head = NULL;
        return;
    }

    temp = head;

    while(temp->next->next != head)
        temp = temp->next;

    free(temp->next);
    temp->next = head;
}

void deletePos() {
    int pos, i;
    struct Node *del;

    if(head == NULL) {
        printf("List empty\n");
        return;
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1) {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1) {
        deleteBeg();
        return;
    }

    temp = head;

    for(i = 1; i < pos-1 && temp->next != head; i++)
        temp = temp->next;

    if(i != pos-1 || temp->next == head) {
        printf("Invalid position\n");
        return;
    }

    del = temp->next;
    temp->next = del->next;

    free(del);
}

void display() {
    if(head == NULL) {
        printf("List empty\n");
        return;
    }

    temp = head;

    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while(temp != head);

    printf("\n");
}

int main() {
    int ch;

    while(1) {
        printf("\n1.Insert Beginning");
        printf("\n2.Insert End");
        printf("\n3.Insert Position");
        printf("\n4.Delete Beginning");
        printf("\n5.Delete End");
        printf("\n6.Delete Position");
        printf("\n7.Display");
        printf("\n8.Exit\n");

        printf("Enter choice: ");
        scanf("%d", &ch);

        switch(ch) {
            case 1: insertBeg(); break;
            case 2: insertEnd(); break;
            case 3: insertPos(); break;
            case 4: deleteBeg(); break;
            case 5: deleteEnd(); break;
            case 6: deletePos(); break;
            case 7: display(); break;
            case 8: exit(0);
            default: printf("Invalid choice\n");
        }
    }
}

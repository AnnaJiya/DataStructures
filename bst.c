#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *root = NULL;   // Global root pointer

// INSERT
struct Node* insert(struct Node *root, int x) {
    if(root == NULL) {
        struct Node *newNode = malloc(sizeof(struct Node));
        newNode->data = x;
        newNode->left = newNode->right = NULL;
        return newNode;
    }

    if(x < root->data)
        root->left = insert(root->left, x);

    else if(x > root->data)
        root->right = insert(root->right, x);

    return root;
}

// INORDER: Left, Root, Right
void inorder(struct Node *root) {
    if(root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// PREORDER: Root, Left, Right
void preorder(struct Node *root) {
    if(root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// POSTORDER: Left, Right, Root
void postorder(struct Node *root) {
    if(root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

// SEARCH
struct Node* search(struct Node *root, int x) {
    if(root == NULL || root->data == x)
        return root;

    if(x < root->data)
        return search(root->left, x);

    return search(root->right, x);
}

// FIND MINIMUM VALUE
struct Node* minValue(struct Node *node) {
    while(node->left != NULL)
        node = node->left;

    return node;
}

// DELETE
struct Node* deleteNode(struct Node *root, int x) {
    if(root == NULL)
        return root;

    if(x < root->data)
        root->left = deleteNode(root->left, x);

    else if(x > root->data)
        root->right = deleteNode(root->right, x);

    else {
        if(root->left == NULL) {
            struct Node *temp = root->right;
            free(root);
            return temp;
        }

        else if(root->right == NULL) {
            struct Node *temp = root->left;
            free(root);
            return temp;
        }

        struct Node *temp = minValue(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// MAIN
int main() {
    int choice, x;

    while(1) {
        printf("\n1.Insert");
        printf("\n2.Inorder");
        printf("\n3.Preorder");
        printf("\n4.Postorder");
        printf("\n5.Search");
        printf("\n6.Delete");
        printf("\n7.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &x);
                root = insert(root, x);
                break;

            case 2:
                inorder(root);
                break;

            case 3:
                preorder(root);
                break;

            case 4:
                postorder(root);
                break;

            case 5:
                printf("Enter value to search: ");
                scanf("%d", &x);

                if(search(root, x) != NULL)
                    printf("Element found");
                else
                    printf("Element not found");
                break;

            case 6:
                printf("Enter value to delete: ");
                scanf("%d", &x);
                root = deleteNode(root, x);
                break;

            case 7:
                exit(0);

            default:
                printf("Invalid choice");
        }
    }

    return 0;
}
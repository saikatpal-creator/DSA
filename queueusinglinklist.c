#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* top = NULL;

void push(int data) {
    Node* newNode;
    newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = top;
    top = newNode;
}

void pop() {
    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }
    else
    {
          printf("%d",top->data);
          Node* temp = top;
          top = top->next;
          free(temp);
    }
}

void display() {
    struct Node*temp;
    temp=top;
    if (top == NULL) {
        printf("Stack is empty\n");
        return;
    }
    else{
        printf("Stack elements: ");
        while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    }
    printf("\n");
}


// void peek() {
//     if (top == NULL) {
//         printf("Stack is empty.\n");
//         return;
//     }
//     printf("Top element: %d\n", top->data);
// }

// void isEmpty() {
//     if (top == NULL) {
//         printf("Stack is empty.\n");
//     } else {
//         printf("Stack is not empty.\n");
//     }
// }

int main() {
    int choice, data;

    while (1) {
        printf("\nStack Operations:\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data to push: ");
                scanf("%d", &data);
                push(data);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;   
            case 4:
                exit(0);
            default:
                printf("Invalid choice.\n");
        }
    }

    return 0;
}
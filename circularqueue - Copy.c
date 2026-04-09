#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 5

int queue[MAX_SIZE];
int front = -1;
int rear = -1;

void enqueue(int value) {
    if ((rear + 1) % MAX_SIZE == front) {
        printf("Queue is full\n");
    }

    else if (front == -1 && rear == -1) {
        front = rear= 0;
        queue[rear] = value;
    }
    else{
         rear = (rear + 1) % MAX_SIZE;
        queue[rear] = value;
    }

   
    printf("%d enqueued\n", value);
}

int dequeue() {
    if (front == -1) {
        printf("Queue is empty\n");
        // return -1;
    }

    // int value = queue[front];

     if (front == rear) {
        front = rear = -1;
    } else {
        printf("%d",queue[front]);
        front = (front + 1) % MAX_SIZE;
    }

    // return value;
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");
    for (int i = front; i != rear; i = (i + 1) % MAX_SIZE) {
        printf("%d ", queue[i]);
    }
    printf("%d\n", queue[rear]);
}

int main() {
    int choice, value;

    while (1) {
        printf("\nCircular Queue Operations:\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the value to enqueue: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
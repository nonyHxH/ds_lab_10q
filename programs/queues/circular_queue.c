
#include <stdio.h>

#define SIZE 5

int queue[SIZE];
int front = -1;
int rear = -1;

void enqueue(int value) {
    if ((rear + 1) % SIZE == front) {
        printf("Queue Overflow!\n");
        return;
    }

    if (front == -1) {
        front = 0;
        rear = 0;
    } else {
        rear = (rear + 1) % SIZE;
    }

    queue[rear] = value;
}

void dequeue() {
    if (front == -1) {
        printf("Queue Underflow!\n");
        return;
    }

    printf("%d dequeued successfully.\n", queue[front]);

    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
}

void display() {
    if (front == -1) {
        printf("Queue empty\n");
        return;
    }

    int i = front;

    while (1) {
        printf("%d ", queue[i]);

        if (i == rear) {
            break;
        }

        i = (i + 1) % SIZE;
    }

    printf("\n");
}

int main() {
    int choice, temp;

    printf("Queue operations:\n");
    printf("1. Enqueue\n");
    printf("2. Dequeue\n");
    printf("3. Display\n");
    printf("4. Kill program\n");

    while (1) {
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1) {
            return 1;
        }

        if (choice == 1) {
            printf("Enter number to enqueue: ");

            if (scanf("%d", &temp) != 1) {
                return 1;
            }

            enqueue(temp);
        } else if (choice == 2) {
            dequeue();
        } else if (choice == 3) {
            display();
        } else if (choice == 4) {
            return 0;
        } else {
            printf("Enter a valid choice!\n");
        }
    }

    return 0;
}

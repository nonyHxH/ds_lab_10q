#include <stdio.h>
#include <stdlib.h>

struct node {
  int data;
  struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

void enqueue(int data) {
  struct node *newnode = malloc(sizeof(struct node));

  if (newnode == NULL) {
    printf("Queue Overflow\n");
    return;
  }

  newnode->data = data;
  newnode->next = NULL;

  if (front == NULL) {
    front = rear = newnode;
    return;
  }

  rear->next = newnode;
  rear = newnode;
}

void dequeue() {
  if (front == NULL) {
    printf("Queue Underflow\n");
    return;
  }

  struct node *temp = front;

  printf("Deleted element: %d\n", temp->data);

  front = front->next;
  free(temp);

  if (front == NULL) {
    rear = NULL;
  }
}

void peek() {
  if (front == NULL) {
    printf("Queue is empty\n");
    return;
  }

  printf("Front element: %d\n", front->data);
}

void display() {
  if (front == NULL) {
    printf("Queue is empty\n");
    return;
  }

  struct node *temp = front;

  printf("Queue elements: ");

  while (temp != NULL) {
    printf("%d ", temp->data);
    temp = temp->next;
  }

  printf("\n");
}

int main() {
  int choice, data;

  printf("1. Enqueue\n");
  printf("2. Dequeue\n");
  printf("3. Peek\n");
  printf("4. Display\n");
  printf("5. Exit\n");

  while (1) {
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
      case 1:
        printf("Enter data: ");
        scanf("%d", &data);
        enqueue(data);
        break;

      case 2:
        dequeue();
        break;

      case 3:
        peek();
        break;

      case 4:
        display();
        break;

      case 5:
        return 0;

      default:
        printf("Invalid choice\n");
    }
  }
}
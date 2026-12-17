#include <stdio.h>
#define MAX 100

int stack[MAX];
int top = -1;

void push(int data) {
  if (top == MAX - 1) {
    printf("Stack Overflow\n");
    return;
  }

  top++;
  stack[top] = data;
}

void pop() {
  if (top == -1) {
    printf("Stack Underflow\n");
    return;
  }

  printf("Deleted element: %d\n", stack[top]);
  top--;
}

void peek() {
  if (top == -1) {
    printf("Stack is empty\n");
    return;
  }

  printf("Top element: %d\n", stack[top]);
}

void display() {
  if (top == -1) {
    printf("Stack is empty\n");
    return;
  }

  printf("Stack elements: ");

  for (int i = top; i >= 0; i--) {
    printf("%d ", stack[i]);
  }

  printf("\n");
}

int main() {
  int choice, data;

  printf("1. Push\n");
  printf("2. Pop\n");
  printf("3. Peek\n");
  printf("4. Display\n");
  printf("5. Exit\n");

  while (1) {
    printf(""
           "Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
      case 1:
        printf("Enter data: ");
        scanf("%d", &data);
        push(data);
        break;

      case 2:
        pop();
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
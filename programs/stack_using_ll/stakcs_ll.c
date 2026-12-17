#include <stdio.h>
#include <stdlib.h>

struct node {
  int value;
  struct node *next;
};

struct node *top = NULL;

void push(int data) {
  struct node *newnode = malloc(sizeof(struct node));
  if (newnode == NULL) {
    return;
  }

  newnode -> value = data;
  newnode -> next = top;
  top = newnode;
}

void pop() {
  if (top == NULL) {
    printf("Stack underflow\n");
    return;
  }

  struct node *temp = top;
  printf("deleted %d\n", top -> value);
  top = temp -> next;
  free(temp);
}

void display() {
  if (top==NULL) {
    printf("Stack empty\n");
    return;
  }

  struct node *temp = top;
  while (temp!=NULL) {
    printf("%d ", temp -> value);
    temp = temp -> next;
  }
  printf("\n");

}

int main() {
  display();

  push(5);
  push(6);
  push(7);

  display();

  pop();
  display();
  pop();
  display();
  pop();
  display();
}
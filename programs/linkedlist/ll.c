#include <stdio.h>
#include <stdlib.h>

struct node {
  int value;
  struct node *next;
};

void insertAtBeginning(struct node **head, int data) {
  struct node *newnode = malloc(sizeof(struct node));
  if (newnode == NULL) {
    return;
  }
  newnode -> value = data;
  newnode -> next = *head;
  *head = newnode;
}

void insertAtEnd(struct node **head, int data) {
  struct node *newnode = malloc(sizeof(struct node));
  if (newnode==NULL){return;}

  newnode -> value = data;
  newnode -> next = NULL;

  if (*head == NULL) {
    *head = newnode;
    return;
  }

  struct node *temp = *head;
  while (temp -> next != NULL) {
    temp = temp -> next;
  }
  temp -> next = newnode;
}

void insertAtPosn(struct node **head, int data, int posn) {
  if (posn <0) {
    return;
  }
  if (posn ==0) {
    insertAtBeginning(head, data);
    return;
  }

  struct node *temp = *head;
  for (int i=0;i<posn-1 && temp!=NULL; i++) {
    temp = temp->next;
  }

  if (temp == NULL) {
    printf("Index out of range!\n");
    return;
  }

  struct node *newnode = malloc(sizeof(struct node));

  newnode -> value = data;
  newnode -> next = temp -> next;
  temp -> next = newnode;

}

void deleteBeginning(struct node **head) {
  struct node *temp =  *head;
  if (temp == NULL) {
    return;
  }

  *head = temp -> next;
  free(temp);

}

void deleteEnd(struct node **head) {
  struct node *temp = *head;
  if (temp == NULL) {
    return;
  }

  if (temp -> next == NULL) {
    *head = NULL;
    free(temp);
    return;
  }

  while (temp->next-> next != NULL) {
    temp = temp -> next;
  }
  struct node *temp2 = temp -> next;
  temp -> next = NULL;
  free(temp2);
}

//posn is 0-indexed
void deleteAtPosn(struct node **head, int posn) {
  struct node *temp = *head;
  if (temp == NULL || posn <0) {
    return;
  }
  if (posn == 0) {
    deleteBeginning(head);
    return;
  }

  for (int i=0; i<posn-1 && temp!=NULL; i++) {
    temp = temp -> next;
  }

  if (temp == NULL || temp -> next == NULL) {
    printf("Given index is out of range!\n");
    return;
  }

  struct node *temp2 = temp -> next;
  temp -> next = temp2 -> next;
  free(temp2);
}

void display(struct node *head) {
  if (head == NULL) {
    printf("List empty!\n");
    return;
  }

  struct node *temp = head;
  while (temp != NULL) {
    printf("%d ", temp -> value);
    temp = temp -> next;
  }
  free(temp);
}

int main() {
  printf("::::SINGLE LINKED LIST::::\n");
  printf("Choose operation:\n\n1.Insert at beginning\n2.Insert at end\n"
         "3.Insert at a position\n4.Delete first\n5.Delete end\n"
         "6.Delete at a position\n7.Display\n8.KILL\n\n");

  struct node *head = NULL;
  while (true) {
    int a;
    // NOLINTNEXTLINE(cert-err34-c)
    scanf("%d", &a);
    if (a==1) {
      int t;
      scanf("%d", &t);
      insertAtBeginning(&head,t);
    }
    else if (a==2) {
      int t;
      scanf("%d", &t);
      insertAtEnd(&head,t);
    }
    else if (a==3) {
      printf("Enter value and posn: ");
      int t1,t2;
      scanf("%d%d",&t1,&t2);
      insertAtPosn(&head, t1,t2);
    }
    else if (a==4) {
      deleteBeginning(&head);
    }
    else if (a==5) {
      deleteEnd(&head);
    }
    else if (a==6) {
      printf("Enter posn: ");
      int t;
      scanf("%d", &t);
      deleteAtPosn(&head, t);
    }
    else if (a==7) {
      display(head);
    }
    else if (a==8) {
      break;
    }
    else {
      printf("Enter a valid choice!\n");
    }

  }
  
}
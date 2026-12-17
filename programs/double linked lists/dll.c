#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev;
    struct node *next;
};

void insertAtBeginning(struct node **head, int data) {
    struct node *newnode = malloc(sizeof(struct node));

    newnode->data = data;
    newnode->prev = NULL;
    newnode->next = *head;

    if (*head != NULL)
        (*head)->prev = newnode;

    *head = newnode;
}

void insertAtEnd(struct node **head, int data) {
    struct node *newnode = malloc(sizeof(struct node));

    newnode->data = data;
    newnode->next = NULL;

    if (*head == NULL) {
        newnode->prev = NULL;
        *head = newnode;
        return;
    }

    struct node *temp = *head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newnode;
    newnode->prev = temp;
}

void insertAtPosn(struct node **head, int data, int posn) {
    if (posn < 0) {
        printf("Invalid position\n");
        return;
    }

    if (posn == 0) {
        insertAtBeginning(head, data);
        return;
    }

    struct node *temp = *head;

    for (int i = 0; i < posn - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) {
        printf("Invalid position\n");
        return;
    }

    struct node *newnode = malloc(sizeof(struct node));

    newnode->data = data;
    newnode->next = temp->next;
    newnode->prev = temp;

    if (temp->next != NULL)
        temp->next->prev = newnode;

    temp->next = newnode;
}

void deleteBeginning(struct node **head) {
    if (*head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct node *temp = *head;

    *head = (*head)->next;

    if (*head != NULL)
        (*head)->prev = NULL;

    free(temp);
}

void deleteEnd(struct node **head) {
    if (*head == NULL) {
        printf("List is empty\n");
        return;
    }

    if ((*head)->next == NULL) {
        free(*head);
        *head = NULL;
        return;
    }

    struct node *temp = *head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->prev->next = NULL;

    free(temp);
}

void deleteAtPosn(struct node **head, int posn) {
    if (posn < 0) {
        printf("Invalid position\n");
        return;
    }

    if (posn == 0) {
        deleteBeginning(head);
        return;
    }

    struct node *temp = *head;

    for (int i = 0; i < posn && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) {
        printf("Invalid position\n");
        return;
    }

    temp->prev->next = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);
}

void display(struct node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct node *temp = head;

    printf("NULL <-> ");

    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main() {
    struct node *head = NULL;
    int choice, data, posn;
    printf("1. Insert at beginning");
    printf("\n2. Insert at end");
    printf("\n3. Insert at position");
    printf("\n4. Delete at beginning");
    printf("\n5. Delete at end");
    printf("\n6. Delete at position");
    printf("\n7. Display");
    printf("\n8. Exit\n");

    while (1) {


        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data: ");
                scanf("%d", &data);
                insertAtBeginning(&head, data);
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d", &data);
                insertAtEnd(&head, data);
                break;

            case 3:
                printf("Enter data and position: ");
                scanf("%d%d", &data, &posn);
                insertAtPosn(&head, data, posn);
                break;

            case 4:
                deleteBeginning(&head);
                break;

            case 5:
                deleteEnd(&head);
                break;

            case 6:
                printf("Enter position: ");
                scanf("%d", &posn);
                deleteAtPosn(&head, posn);
                break;

            case 7:
                display(head);
                break;

            case 8:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
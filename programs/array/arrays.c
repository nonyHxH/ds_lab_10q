#include <stdio.h>
#define MAX 100

void insert(int arr[], int *n, int data, int posn) {
    if (*n == MAX) {
        printf("Array is full\n");
        return;
    }

    if (posn < 0 || posn > *n) {
        printf("Invalid position\n");
        return;
    }

    for (int i = *n; i > posn; i--) {
        arr[i] = arr[i - 1];
    }

    arr[posn] = data;
    (*n)++;
}

void delete(int arr[], int *n, int posn) {
    if (*n == 0) {
        printf("Array is empty\n");
        return;
    }

    if (posn < 0 || posn >= *n) {
        printf("Invalid position\n");
        return;
    }

    printf("Deleted element: %d\n", arr[posn]);

    for (int i = posn; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*n)--;
}

void search(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Element found at index %d\n", i);
            return;
        }
    }

    printf("Element not found\n");
}

void sort(int arr[], int n) {
    int temp;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Array sorted successfully\n");
}

void display(int arr[], int n) {
    if (n == 0) {
        printf("Array is empty\n");
        return;
    }

    printf("Array elements: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
}

int main() {
    int arr[MAX];
    int n, choice, data, posn, key;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 0 || n > MAX) {
        printf("Invalid size\n");
        return 0;
    }

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("1. Insert");
    printf("\n2. Delete");
    printf("\n3. Search");
    printf("\n4. Sort");
    printf("\n5. Display");
    printf("\n6. Exit\n"
           "");

    while (1) {


        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data and position: ");
                scanf("%d%d", &data, &posn);
                insert(arr, &n, data, posn);
                break;

            case 2:
                printf("Enter position: ");
                scanf("%d", &posn);
                delete(arr, &n, posn);
                break;

            case 3:
                printf("Enter element to search: ");
                scanf("%d", &key);
                search(arr, n, key);
                break;

            case 4:
                sort(arr, n);
                break;

            case 5:
                display(arr, n);
                break;

            case 6:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
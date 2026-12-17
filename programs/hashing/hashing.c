#include <stdio.h>
#define MAX 100

int HT[MAX];
int m;

int hash(int key) {
  return key %m;
}

void insert(int key) {
  int index = hash(key);
  int start = index;
  while (HT[index] != -1) {
    index = (index+1)%m;

    if (index == start) {
      printf("HT is full\n");
      return;
    }
  }

  HT[index] = key;
}

void display() {
  printf("\nHash Table:\n");

  for (int i=0;i<m;i++) {
    if (HT[i]==-1) {
      printf("%02d ---- EMPTY\n", i);
    }
    else {
      printf("%02d ---- %d\n",i, HT[i]);
    }
  }
}

int main() {
  int n, key;

  printf("Enter size of hash table: ");
  scanf("%d", &m);
  for (int i=0;i<m;i++) {
    HT[i] = -1;
  }

  printf("\nEnter no of employees: ");
  scanf("%d", &n);

  for (int i=0;i<n;i++) {
    printf("\nEnter employee id:");
    scanf("%d", &key);
    insert(key);
  }

  display();

}

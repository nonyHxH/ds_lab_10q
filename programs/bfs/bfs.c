#include <stdio.h>
#include <stdbool.h>
#define MAX 100

int adj[MAX][MAX];
int n;
int queue[MAX];
int front =-1, rear=-1;
int visited[MAX] = {0};

void enqueue(int value) {
  if (rear == MAX -1) {
    printf("Overflow\n");
    return;
  }
  if (front ==-1) {
    front =0;
  }
  rear++;
  queue[rear] = value;
}

int dequeue() {
  if (front ==-1) {
    printf("underflow\n");
    return -1;
  }

  int value = queue[front];

  if (front==rear) {
    front = rear =-1;
  }
  else {
    front++;
  }

  return value;
}

bool isEmpty() {
  if (front ==-1) {
    return true;
  }
  return false;
}

void bfs(int start) {
  enqueue(start);
  visited[start] = 1;

  while (!isEmpty()) {
    int v = dequeue();
    printf("%d ", v);

    for (int i=0; i<n; i++) {
      if (adj[v][i] == 1 && visited[i] == 0) {
        enqueue(i);
        visited[i] = 1;
      }
    }
  }
}



int main() {
  int start;
  printf("Enter no. of vertices: ");
  scanf("%d", &n);

  printf("\nEnter adjacency matrix: \n");
  for (int i=0;i<n;i++) {
    for (int j=0;j<n;j++) {
      scanf("%d", &adj[i][j]);
    }
  }

  printf("Enter starting vertex: ");
  scanf("%d", &start);

  bfs(start);

}
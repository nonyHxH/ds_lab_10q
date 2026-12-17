#include <stdio.h>
#define MAX 100

int adj[MAX][MAX];
int n;
int visited[100] = {0};

void dfs(int vertex) {
  visited[vertex] =1;
  printf("%d ", vertex);

  for (int i=0;i<n;i++) {
    if (adj[vertex][i]==1 && visited[i]==0) {
      dfs(i);
    }
  }
}

void isConnected() {
  for (int i=0;i<n;i++) {
    if (visited[i]==0) {
      printf("Disconnected\n");
      return;
    }
  }
  printf("Connected\n");
}

int main() {
  printf("Enter number of vertices: ");
  scanf("%d", &n);

  printf("\nEnter adj matrix:\n");
  for (int i=0;i<n;i++) {
    for (int j=0;j<n;j++) {
      scanf("%d",&adj[i][j]);
    }
  }

  dfs(0);
  printf("\n");
  isConnected();
}
#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int adj[MAX][MAX];
int visited[MAX];
int n;
int queue[MAX], front = -1, rear = -1;

void enqueue(int v) {
    if (rear == MAX - 1)
        printf("Queue full\n");
    else {
        if (front == -1)
            front = 0;
        rear++;
        queue[rear] = v;
    }
}

int dequeue() {
    int item;
    if (front == -1) {
        printf("Queue empty\n");
        return -1;
    } else {
        item = queue[front];
        front++;
        if (front > rear) {
            front = rear = -1;
        }
        return item;
    }
}

int isQueueEmpty() {
    return front == -1;
}

void resetVisited() {
    int i;
    for (i = 0; i < n; i++) {
        visited[i] = 0;
    }
}

void dfs(int v) {
    int i;
    printf("%d ", v);
    visited[v] = 1;

    for (i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            dfs(i);
        }
    }
}

void bfs(int v) {
    int i, current;
    enqueue(v);
    visited[v] = 1;

    while (!isQueueEmpty()) {
        current = dequeue();
        printf("%d ", current);

        for (i = 0; i < n; i++) {
            if (adj[current][i] == 1 && !visited[i]) {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
}

int main() {
    int i, j, startVertex;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix (0/1):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &startVertex);

    resetVisited();
    printf("\nDFS Traversal: ");
    dfs(startVertex);
    printf("\n");

    resetVisited();
    printf("\nBFS Traversal: ");
    bfs(startVertex);
    printf("\n");

    return 0;
}

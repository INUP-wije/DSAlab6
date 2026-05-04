#include <stdio.h>
#define MAX 10

int adj[MAX][MAX];

void initMatrix() {
    for (int i = 0; i < MAX; i++) {
        for (int j = 0; j < MAX; j++) {
            adj[i][j] = 0;
        }
    }
}

void addEdge(int node1, int node2) {
    if (node1 >= MAX || node2 >= MAX || node1 < 0 || node2 < 0) {
        printf("Error: Node index out of bounds.\n");
        return;
    }
    adj[node1-1][node2-1] = 1;
    adj[node2-1][node1-1] = 1;
    printf("Edge has been added successfully.\n");
}

void removeEdge(int node1, int node2) {
    if (node1 >= MAX || node2 >= MAX || node1 < 0 || node2 < 0) return;
    adj[node1-1][node2-1] = 0;
    adj[node2-1][node1-1] = 0;
    printf("Edge removed successfully.\n");
}

void displayMatrix() {
    for (int i = 0; i < MAX; i++) {
        for(int j = 0; j < MAX; j++) {
            printf("%d ", adj[i][j]);
        }
        printf("\n");
    }	
}

int main() {
    int choice;
    int n1, n2; // FIX: Declare these once outside the switch

    initMatrix(); // FIX: Call this to ensure the matrix starts at 0

    do {
        printf("1. Add Edge\n");
        printf("2. Remove Edge\n");
        printf("3. Display Matrix\n");
        printf("4. Exit\n");
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1) break; // Basic safety check

        switch (choice) {
            case 1: 
                printf("Enter the Nodes (e.g., 0 5): ");
                scanf("%d %d", &n1, &n2);
                addEdge(n1, n2);
                break;
            case 2:
                printf("Enter the nodes to remove: ");
                scanf("%d %d", &n1, &n2);
                removeEdge(n1, n2);
                break;
            case 3:
                displayMatrix();
                printf("\n");
                break;
            case 4:
                printf("Exiting..\n");
                break;
            default:
                printf("Invalid number, please try again\n");
                break;
        }
    } while (choice != 4);

    return 0;
}


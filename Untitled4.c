
#include <stdio.h>

// Helper function to find the maximum of two integers
int max(int a, int b) {
    return (a > b) ? a : b;
}

void knapsackDP(int n, int M, int w[], int p[]) {
    int table[n + 1][M + 1];

    // Initialize the table
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= M; j++) {
            if (i == 0 || j == 0) {
                table[i][j] = 0; // Base case: 0 items or 0 capacity
            }
            else if (w[i] <= j) {
                // If item weight is less than current capacity, check if including it is better
                table[i][j] = max(table[i - 1][j], p[i] + table[i - 1][j - w[i]]);
            }
            else {
                // If item is too heavy, skip it
                table[i][j] = table[i - 1][j];
            }
        }
    }

    printf("Maximum Profit: %d\n", table[n][M]);
}

int main() {
    int n = 3;             // Number of items
    int M = 50;            // Capacity of knapsack

    // Using 1-based indexing for convenience to match DP table logic
    // Weights: [dummy, w1, w2, w3] | Profits: [dummy, p1, p2, p3]
    int w[] = {0, 10, 20, 30};
    int p[] = {0, 60, 100, 120};

    knapsackDP(n, M, w, p);

    return 0;
}

#include <stdio.h>
#include <stdlib.h>

#define MAX 20

int x[MAX];   // x[k] = column number of queen in row k
int n;

// Function to check whether queen can be placed
int PLACE(int k, int i)
{
    int j;

    for(j = 1; j <= k - 1; j++)
    {
        // Same column OR same diagonal
        if((x[j] == i) || (abs(j - k) == abs(x[j] - i)))
            return 0;
    }

    return 1;
}

// Function to solve N-Queens
void NQUEENS(int n)
{
    int k = 1;

    x[k] = 0;

    while(k != 0)
    {
        x[k] = x[k] + 1;

        // Find next safe column
        while((x[k] <= n) && !PLACE(k, x[k]))
        {
            x[k] = x[k] + 1;
        }

        if(x[k] <= n)
        {
            // Solution found
            if(k == n)
            {
                int i, j;

                printf("\nSolution:\n");

                for(i = 1; i <= n; i++)
                {
                    for(j = 1; j <= n; j++)
                    {
                        if(x[i] == j)
                            printf("Q ");
                        else
                            printf(". ");
                    }

                    printf("\n");
                }
            }
            else
            {
                // Move to next row
                k++;
                x[k] = 0;
            }
        }
        else
        {
            // Backtrack
            k--;
        }
    }
}

int main()
{
    printf("Enter number of queens: ");
    scanf("%d", &n);

    NQUEENS(n);

    return 0;
}

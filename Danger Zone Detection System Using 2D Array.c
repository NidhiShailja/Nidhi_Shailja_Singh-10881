#include <stdio.h>

// Function to scan the matrix and detect danger zones
void scanDangerZones(int arr[10][10], int rows, int cols)
{
    int i, j;
    printf("\nDanger Zones found at positions:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            if (arr[i][j] == 1)
            {
                printf("Danger Zone at Row %d, Column %d\n", i, j);
            }
        }
    }
}

int main()
{
    int rows, cols;
    int matrix[10][10];
    int i, j;

    // Step 1: Input rows and columns
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    // Step 4: Input matrix elements
    printf("\nEnter matrix elements (1 for Danger, 0 for Safe):\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Step 6: Call function
    scanDangerZones(matrix, rows, cols);

    return 0;
}


#include <stdio.h>

#define MAX 10

int main()
{
    int matrix[MAX][MAX];
    int rowTotal[MAX] = {0};
    int colTotal[MAX] = {0};

    int rows, cols;
    int i, j;
    int grandTotal = 0;

    int maxStation = 0;
    int minStation = 0;

    printf("\n");
    printf("========================================\n");
    printf("   ELECTRICITY DISTRIBUTION ANALYZER\n");
    printf("========================================\n");

    printf("\nEnter number of substations (1-10): ");
    scanf("%d", &rows);

    printf("Enter number of distribution areas (1-10): ");
    scanf("%d", &cols);

    if (rows < 1 || rows > MAX || cols < 1 || cols > MAX)
    {
        printf("\nInvalid matrix size!\n");
        return 1;
    }

    // Input electricity distribution data
    printf("\nEnter electricity supplied (in kW):\n");

    for (i = 0; i < rows; i++)
    {
        printf("\nSubstation %d:\n", i + 1);

        for (j = 0; j < cols; j++)
        {
            printf("Area %d: ", j + 1);
            scanf("%d", &matrix[i][j]);

            if (matrix[i][j] < 0)
            {
                printf("Invalid value! Enter non-negative values.\n");
                return 1;
            }

            rowTotal[i] += matrix[i][j];
            colTotal[j] += matrix[i][j];
            grandTotal += matrix[i][j];
        }
    }

    // Display distribution matrix
    printf("\n\n========== DISTRIBUTION MATRIX ==========\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("%8d", matrix[i][j]);
        }
        printf("\n");
    }

    // Display substation analysis
    printf("\n========== SUBSTATION ANALYSIS ==========\n");

    for (i = 0; i < rows; i++)
    {
        printf("Substation %d Total: %d kW\n",
               i + 1, rowTotal[i]);
    }

    // Find maximum and minimum substations
    for (i = 1; i < rows; i++)
    {
        if (rowTotal[i] > rowTotal[maxStation])
            maxStation = i;

        if (rowTotal[i] < rowTotal[minStation])
            minStation = i;
    }

    // Display area analysis
    printf("\n========== AREA ANALYSIS ==========\n");

    for (j = 0; j < cols; j++)
    {
        printf("Area %d Total: %d kW\n",
               j + 1, colTotal[j]);
    }

    // Final report
    printf("\n========== FINAL ELECTRICITY REPORT ==========\n");

    printf("Total Electricity Distributed: %d kW\n",
           grandTotal);

    printf("Average Distribution per Entry: %.2f kW\n",
           (float)grandTotal / (rows * cols));

    printf("Highest Supplying Substation: %d\n",
           maxStation + 1);

    printf("Lowest Supplying Substation: %d\n",
           minStation + 1);

    printf("Maximum Supply: %d kW\n",
           rowTotal[maxStation]);

    printf("Minimum Supply: %d kW\n",
           rowTotal[minStation]);

    printf("\n========================================\n");
    printf("       ANALYSIS COMPLETED SUCCESSFULLY\n");
    printf("========================================\n");

    return 0;
}

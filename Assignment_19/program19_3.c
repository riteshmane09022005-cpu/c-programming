#include <stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    // Input filter to handle negative numbers
    if(iRow < 0)
    {
        iRow = -iRow;
    }
    if(iCol < 0)
    {
        iCol = -iCol;
    }

    // Outer loop for rows
    for(i = 1; i <= iRow; i++)
    {
        // Inner loop for columns
        for(j = 1; j <= iCol; j++)
        {
            if(i == j)
            {
                printf("$\t");      // Diagonal elements
            }
            else if(i > j)
            {
                printf("#\t");      // Below the diagonal
            }
            else
            {
                printf("*\t");      // Above the diagonal
            }
        }
        printf("\n");               // Move to the next line after each row
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &iValue1, &iValue2);

    Pattern(iValue1, iValue2);

    return 0;
}
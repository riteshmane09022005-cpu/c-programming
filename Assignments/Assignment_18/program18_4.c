#include <stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    // Input updater for negative values (optional safeguard)
    if (iRow < 0)
    {
        iRow = -iRow;
    }
    if (iCol < 0)
    {
        iCol = -iCol;
    }

    // Outer loop for rows
    for (i = 1; i <= iRow; i++)
    {
        // Inner loop for columns
        for (j = 1; j <= iCol; j++)
        {
            // Print '*' on the first/last row or first/last column
            if (i == 1 || i == iRow || j == 1 || j == iCol)
            {
                printf("*\t");
            }
            else
            {
                printf("@\t");
            }
        }
        printf("\n");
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
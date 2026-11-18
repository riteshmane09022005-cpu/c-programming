#include <stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    // Handle negative inputs gracefully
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
            if (i % 2 != 0) // Odd row (1st, 3rd, etc.) -> Print even numbers
            {
                printf("%d\t", j * 2);
            }
            else // Even row (2nd, 4th, etc.) -> Print odd numbers
            {
                printf("%d\t", (j * 2) - 1);
            }
        }
        printf("\n"); // Move to the next line after each row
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
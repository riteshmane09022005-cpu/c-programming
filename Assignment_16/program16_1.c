#include <stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    char ch = '\0';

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
        // Reset character to 'A' at the start of every new row
        ch = 'A';

        // Inner loop for columns
        for (j = 1; j <= iCol; j++)
        {
            printf("%c\t", ch);
            ch++; // Move to the next alphabet character
        }
        printf("\n"); // Move to the next line after printing a row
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
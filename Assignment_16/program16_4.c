#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    // Input updater for negative values
    if(iRow < 0)
    {
        iRow = -iRow;
    }
    if(iCol < 0)
    {
        iCol = -iCol;
    }

    // Outer loop controls the rows (counts down from iRow to 1)
    for(i = iRow; i >= 1; i--)
    {
        // Inner loop controls the columns (prints current row number iCol times)
        for(j = 1; j <= iCol; j++)
        {
            printf("%d\t", i);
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
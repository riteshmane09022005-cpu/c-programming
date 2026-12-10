#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    // Input filter to convert negative values to positive
    if(iRow < 0)
    {
        iRow = -iRow;
    }
    if(iCol < 0)
    {
        iCol = -iCol;
    }

    // Outer loop iterates through rows
    for(i = 1; i <= iRow; i++)
    {
        // Inner loop iterates through columns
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
#include <stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    char ch = 'a';

    // Handle negative inputs safely
    if (iRow < 0)
    {
        iRow = -iRow;
    }
    if (iCol < 0)
    {
        iCol = -iCol;
    }

    for (i = 1; i <= iRow; i++)
    {
        ch = 'a'; // Reset character to 'a' at the start of each row

        for (j = 1; j <= iCol; j++)
        {
            if (i % 2 != 0) // Odd rows print letters
            {
                printf("%c\t", ch);
                ch++;
            }
            else // Even rows print numbers
            {
                printf("%d\t", j);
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
#include <stdio.h>

void Pattern(int iNo)
{
    int iCnt = 0;

    // Updater to handle negative inputs safely
    if (iNo < 0)
    {
        iNo = -iNo;
    }

    // Loop runs iNo times and prints multiples of 2
    for (iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%d\t", iCnt * 2);
    }
    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter number of elements: ");
    scanf("%d", &iValue);

    Pattern(iValue);

    return 0;
}
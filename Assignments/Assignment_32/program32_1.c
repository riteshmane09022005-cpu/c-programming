#include <stdio.h>

void Display()
{
    static int iCnt = 1; // Retains value across recursive calls

    if (iCnt <= 5)
    {
        printf("*\t");
        iCnt++;
        Display(); // Recursive call
    }
}

int main()
{
    Display();

    return 0;
}
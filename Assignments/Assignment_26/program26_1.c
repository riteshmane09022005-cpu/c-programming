#include <stdio.h>

void DisplayASCII()
{
    int iCnt = 0;

    printf("--------------------------------------------------\n");
    printf("Symbol\t\tDecimal\t\tHex\t\tOctal\n");
    printf("--------------------------------------------------\n");

    for(iCnt = 0; iCnt <= 255; iCnt++)
    {
        // Control characters (0-31 and 127) do not have printable symbols
        if((iCnt >= 0 && iCnt <= 31) || (iCnt == 127))
        {
            printf("Non-Print\t%d\t\t%X\t\t%o\n", iCnt, iCnt, iCnt);
        }
        else
        {
            printf("%c\t\t%d\t\t%X\t\t%o\n", iCnt, iCnt, iCnt, iCnt);
        }
    }
}

int main()
{
    DisplayASCII();

    return 0;
}
#include <stdio.h>

void Reverse(char *str)
{
    int iCnt = 0;

    // Move to the end of the string
    while (str[iCnt] != '\0')
    {
        iCnt++;
    }

    // Step back from the null terminator to the last character
    iCnt--;

    // Print characters in reverse order
    while (iCnt >= 0)
    {
        printf("%c", str[iCnt]);
        iCnt--;
    }
    printf("\n");
}

int main()
{
    char arr[20];

    printf("Enter string: ");
    scanf("%[^\n]s", arr);

    Reverse(arr);

    return 0;
}
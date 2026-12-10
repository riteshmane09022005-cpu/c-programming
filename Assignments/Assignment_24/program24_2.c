#include <stdio.h>

int CountChar(char *str, char ch)
{
    int iCnt = 0;

    // Input validation
    if (str == NULL)
    {
        return -1;
    }

    // Traverse the string until the null terminator ('\0')
    while (*str != '\0')
    {
        if (*str == ch)
        {
            iCnt++;
        }
        str++;
    }

    return iCnt;
}

int main()
{
    char arr[20];
    char cValue = '\0';
    int iRet = 0;

    printf("Enter string: \n");
    scanf("%[^\n]s", arr);

    printf("Enter the character: \n");
    // A space before %c ignores the leftover newline ('\n') from the previous scanf
    scanf(" %c", &cValue);

    iRet = CountChar(arr, cValue);

    printf("Character frequency is %d\n", iRet);

    return 0;
}
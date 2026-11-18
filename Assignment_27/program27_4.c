#include <stdio.h>

#define TRUE 1
#define FALSE 0
typedef int BOOL;

BOOL ChkVowel(char *str)
{
    // Filter to handle NULL pointer safely
    if (str == NULL)
    {
        return FALSE;
    }

    // Traverse the string until the null terminator ('\0')
    while (*str != '\0')
    {
        // Check for both lowercase and uppercase vowels
        if (*str == 'a' || *str == 'e' || *str == 'i' || *str == 'o' || *str == 'u' ||
            *str == 'A' || *str == 'E' || *str == 'I' || *str == 'O' || *str == 'U')
        {
            return TRUE; // Return immediately once a vowel is found
        }
        str++; // Move to the next character
    }

    return FALSE; // No vowels were found in the entire string
}

int main()
{
    char arr[20];
    BOOL bRet = FALSE;

    printf("Enter string: ");
    scanf("%[^\n]s", arr);

    bRet = ChkVowel(arr);
    if (bRet == TRUE)
    {
        printf("Contains Vowel\n");
    }
    else
    {
        printf("There is no Vowel\n");
    }

    return 0;
}
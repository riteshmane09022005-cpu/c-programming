#include <stdio.h>

void StrRevX(char *str)
{
    char *start = str;
    char *end = str;
    char temp;

    // Move the 'end' pointer to the last character before '\0'
    while (*end != '\0')
    {
        end++;
    }
    end--;

    // Swap characters from both ends moving toward the center
    while (start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

int main()
{
    char arr[20];

    printf("Enter string: ");
    scanf("%[^'\n']s", arr);

    StrRevX(arr);

    printf("Modified string is %s\n", arr);

    return 0;
}
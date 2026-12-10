#include <stdio.h>

void Display(char ch)
{
    if((ch >= 'A') && (ch <= 'Z'))
    {
        // Convert uppercase to lowercase by adding 32
        ch = ch + 32;
        printf("%c\n", ch);
    }
    else if((ch >= 'a') && (ch <= 'z'))
    {
        // Convert lowercase to uppercase by subtracting 32
        ch = ch - 32;
        printf("%c\n", ch);
    }
    else
    {
        // Display other characters as they are
        printf("%c\n", ch);
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter the character : ");
    scanf("%c", &cValue);

    Display(cValue);

    return 0;
}
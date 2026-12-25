#include <stdio.h>
#include <stdlib.h>

struct node
{
    int Data;
    struct node *Next;
};

int Minimum(struct node *Head)
{
    int min;

    if (Head == NULL)
        return -1;

    min = Head->Data;

    while (Head != NULL)
    {
        if (Head->Data < min)
        {
            min = Head->Data;
        }

        Head = Head->Next;
    }

    return min;
}

int main()
{
    struct node *First = NULL;
    struct node *newn, *temp;
    int i, min;

    for (i = 1; i <= 5; i++)
    {
        newn = malloc(sizeof(struct node));

        printf("Enter element: ");
        scanf("%d", &newn->Data);

        newn->Next = NULL;

        if (First == NULL)
            First = newn;
        else
        {
            temp = First;

            while (temp->Next != NULL)
                temp = temp->Next;

            temp->Next = newn;
        }
    }

    min = Minimum(First);

    printf("Minimum element: %d\n", min);

    return 0;
}
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int Data;
    struct node *Next;
};

int Maximum(struct node *Head)
{
    int max;

    if (Head == NULL)
        return -1;

    max = Head->Data;

    while (Head != NULL)
    {
        if (Head->Data > max)
        {
            max = Head->Data;
        }

        Head = Head->Next;
    }

    return max;
}

int main()
{
    struct node *First = NULL;
    struct node *newn, *temp;
    int i, max;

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

    max = Maximum(First);

    printf("Maximum element: %d\n", max);

    return 0;
}
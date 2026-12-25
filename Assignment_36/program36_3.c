#include <stdio.h>
#include <stdlib.h>

struct node
{
    int Data;
    struct node *Next;
};

int Addition(struct node *Head)
{
    int sum = 0;

    while (Head != NULL)
    {
        sum = sum + Head->Data;
        Head = Head->Next;
    }

    return sum;
}

int main()
{
    struct node *First = NULL;
    struct node *newn, *temp;
    int i, sum;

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

    sum = Addition(First);

    printf("Addition of all elements: %d\n", sum);

    return 0;
}
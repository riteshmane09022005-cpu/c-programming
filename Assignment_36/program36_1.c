#include <stdio.h>
#include <stdlib.h>

struct node
{
    int Data;
    struct node *Next;
};

int SearchFirstOcc(struct node *Head, int no)
{
    int i = 1;

    while (Head != NULL)
    {
        if (Head->Data == no)
        {
            return i;
        }

        i++;
        Head = Head->Next;
    }

    return -1;
}

int main()
{
    struct node *First = NULL;
    struct node *newn, *temp;
    int i, pos;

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

    pos = SearchFirstOcc(First, 30);

    printf("First occurrence position: %d\n", pos);

    return 0;
}
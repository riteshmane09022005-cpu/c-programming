#include <stdio.h>
#include <stdlib.h>

struct node
{
    int Data;
    struct node *Next;
};

int SearchLastOcc(struct node *Head, int no)
{
    int i = 1;
    int pos = -1;

    while (Head != NULL)
    {
        if (Head->Data == no)
        {
            pos = i;
        }

        i++;
        Head = Head->Next;
    }

    return pos;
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

    pos = SearchLastOcc(First, 30);

    printf("Last occurrence position: %d\n", pos);

    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = malloc(sizeof(NODE));

    newn->Data = no;
    newn->Next = *Head;
    *Head = newn;
}

int SecMaximum(PNODE Head)
{
    int max = INT_MIN;
    int second = INT_MIN;

    while (Head != NULL)
    {
        if (Head->Data > max)
        {
            second = max;
            max = Head->Data;
        }
        else if (Head->Data > second &&
                 Head->Data != max)
        {
            second = Head->Data;
        }

        Head = Head->Next;
    }

    if (second == INT_MIN)
    {
        printf("Second maximum does not exist\n");
        return -1;
    }

    return second;
}

int main()
{
    PNODE First = NULL;
    int Ret = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    Ret = SecMaximum(First);

    if (Ret != -1)
    {
        printf("Second maximum element: %d\n", Ret);
    }

    return 0;
}
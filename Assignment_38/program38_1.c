#include <stdio.h>
#include <stdlib.h>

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

void Reverse(PNODE Head)
{
    int no, rev;

    while (Head != NULL)
    {
        no = Head->Data;
        rev = 0;

        while (no != 0)
        {
            rev = rev * 10 + no % 10;
            no = no / 10;
        }

        Head->Data = rev;
        Head = Head->Next;
    }
}

void Display(PNODE Head)
{
    while (Head != NULL)
    {
        printf("|%d| -> ", Head->Data);
        Head = Head->Next;
    }
    printf("NULL\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Original Linked List:\n");
    Display(First);

    Reverse(First);

    printf("Reversed Elements:\n");
    Display(First);

    return 0;
}
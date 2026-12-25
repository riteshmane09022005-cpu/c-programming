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

void InsertLast(PPNODE Head, int no)
{
    PNODE newn = malloc(sizeof(NODE));
    PNODE temp = *Head;

    newn->Data = no;
    newn->Next = NULL;

    if (*Head == NULL)
        *Head = newn;
    else
    {
        while (temp->Next != NULL)
            temp = temp->Next;

        temp->Next = newn;
    }
}

void DisplayProduct(PNODE Head)
{
    int no, digit, product;

    while (Head != NULL)
    {
        no = abs(Head->Data);
        product = 1;

        while (no != 0)
        {
            digit = no % 10;

            if (digit != 0)
            {
                product = product * digit;
            }

            no = no / 10;
        }

        printf("%d ", product);

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertLast(&First, 11);
    InsertLast(&First, 20);
    InsertLast(&First, 32);
    InsertLast(&First, 41);

    printf("Product of digits:\n");

    DisplayProduct(First);

    return 0;
}
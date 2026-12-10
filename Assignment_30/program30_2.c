#include <stdio.h>
#include <stdlib.h> // Required for malloc() and free()

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    // Traverse the array from the first element to the last
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        // Check if the current element matches the target number
        if(Arr[iCnt] == iNo)
        {
            return iCnt; // Return the index immediately upon finding the first match
        }
    }

    // If the loop finishes without finding the number, return -1
    return -1;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    printf("Enter the number: ");
    scanf("%d", &iValue);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements:\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = FirstOcc(p, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number\n");
    }
    else
    {
        printf("First occurrence of number is %d\n", iRet);
    }

    free(p);

    return 0;
}
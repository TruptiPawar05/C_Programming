
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Reverse
//  Input         : 5
//  Output        : 5 * 4 * 3 * 2 * 1 *
//  Description   : Write a recursive program which accepts
//                  number from user and display below pattern.
//  Date          : 15/12/2026
//  Author        : Trupti Raviraj Pawar
//
//////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    if(iNo == 0)
    {
        return 0;
    }

    printf("%d\t*\t", iNo);

    Reverse(iNo - 1);

    return 0;
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    Reverse(iValue);

    return 0;
}

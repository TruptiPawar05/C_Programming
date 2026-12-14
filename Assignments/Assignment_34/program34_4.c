
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Fact
//  Input         : 5
//  Output        : 120
//  Description   : Write a recursive program which accepts
//                  number from user and return its factorial.
//  Date          : 15/12/2026
//  Author        : Trupti Raviraj Pawar
//
//////////////////////////////////////////////////////////

int Fact(int iNo)
{
    if(iNo == 0)
    {
        return 1;
    }

    return iNo * Fact(iNo - 1);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("%d", iRet);

    return 0;
}


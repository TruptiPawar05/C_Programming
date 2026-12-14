
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Max
//  Input         : 878983
//  Output        : 9
//  Description   : Write a recursive program which accepts
//                  number from user and return largest digit.
//  Date          : 15/12/2026
//  Author        : Trupti Raviraj Pawar
//
//////////////////////////////////////////////////////////

int Max(int iNo)
{
    int iDigit = 0;
    int iRet = 0;

    if(iNo == 0)
    {
        return 0;
    }

    iDigit = iNo % 10;

    iRet = Max(iNo / 10);

    if(iDigit > iRet)
    {
        return iDigit;
    }
    else
    {
        return iRet;
    }
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("Largest digit is : %d\n", iRet);

    return 0;
}

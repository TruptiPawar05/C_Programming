
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Sum
//  Input         : 879
//  Output        : 24
//  Description   : Write a recursive program which accepts
//                  number from user and return summation of its digits.
//  Date          : 15/12/2026
//  Author        : Trupti Raviraj Pawar
//
//////////////////////////////////////////////////////////

int Sum(int iNo)
{
    int iDigit = 0;

    if(iNo == 0)
    {
        return 0;
    }

    iDigit = iNo % 10;

    return iDigit + Sum(iNo / 10);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Sum(iValue);

    printf("%d", iRet);

    return 0;
}


#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Reverse
//  Input         : 523
//  Output        : 325
//  Description   : Write a recursive program which accepts
//                  number from user and return its reverse number.
//  Date          : 15/12/2026
//  Author        : Trupti Raviraj Pawar
//
//////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    static int iRev = 0;
    int iDigit = 0;

    if(iNo == 0)
    {
        return iRev;
    }

    iDigit = iNo % 10;

    iRev = (iRev * 10) + iDigit;

    Reverse(iNo / 10);

    return iRev;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("Reverse number is : %d\n", iRet);

    return 0;
}

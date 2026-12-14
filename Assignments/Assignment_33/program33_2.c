#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Display
//  Input         : 5
//  Output        : 1    2    3    4    5
//  Description   : Write a recursive program which
//                  displays the below pattern.
//  Date          : 15/12/2026
//  Author        : Trupti Raviraj Pawar
//
//////////////////////////////////////////////////////////

void Display(int iNo)
{
    static int i = 1;

    if(i <= iNo)
    {
        printf("%d\t",i);
        i++;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter Number:");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}
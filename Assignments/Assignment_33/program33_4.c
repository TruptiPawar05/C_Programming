#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Display
//  Input         : 6
//  Output        : A    B    C    D    E    F
//  Description   : Write a recursive program which
//                  displays the below pattern.
//  Date          : 15/12/2026
//  Author        : Trupti Raviraj Pawar
//
//////////////////////////////////////////////////////////

void Display(int iNo)
{
    static char ch = 'A';

    if(iNo > 0)
    {
        printf("%c\t",ch);
        ch++;
        iNo--;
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
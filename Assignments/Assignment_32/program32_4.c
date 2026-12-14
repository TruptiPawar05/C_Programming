#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Display
//  Input         : Nothing
//  Output        : A    B    C    D    E    F
//  Description   : Write a recursive program which
//                  displays the below pattern.
//  Date          : 15/12/2026
//  Author        : Trupti Raviraj Pawar
//
//////////////////////////////////////////////////////////

void Display()
{
    static char ch = 'A';

    if(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }
}

int main()
{
    Display();

    return 0;
}
#include<stdio.h>

//////////////////////////////////////////////////////////
// Assignmnet No -32
//  Function name : Display
//  Input         : Nothing
//  Output        : 5   4   3   2   1
//  Description   : Write a recursive program which
//                  displays the below pattern.
//  Date          : 15/12/2026
//  Author        : Trupti Raviraj Pawar
//
//////////////////////////////////////////////////////////

void Display()
{
    static int i = 5;

    if(i >= 1)                      
    {
        printf("*\t",i);
        i--;
        Display();
    }
}

int main()
{
    Display();

    return 0;
}
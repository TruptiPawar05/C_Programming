#include<stdio.h>

//////////////////////////////////////////////////////////
// Assignmnet No -32
//  Function name : Display
//  Input         : Nothing
//  Output        : 1   2   3   4   5
//  Description   : Write a recursive program which
//                  displays the below pattern.
//  Date          : 15/12/2026
//  Author        : Trupti Raviraj Pawar
//
//////////////////////////////////////////////////////////

void Display()
{
    static int i = 1;

    if(i <= 5)                      
    {
        printf("*\t",i);
        i++;
        Display();
    }
}

int main()
{
    Display();

    return 0;
}
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : WhiteSpace
//  Input         : HE llo WOr ID
//  Output        : 3
//  Description   : Write a recursive program which accepts
//                  string from user and counts white spaces.
//  Date          : 15/12/2026
//  Author        : Trupti Raviraj Pawar
//
//////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    if(*str == '\0')                
    {
        return 0;
    }

    if(*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);       //Str+1 = moves to next character
    }
    else
    {
        return WhiteSpace(str + 1);          // 1 + WhiteSpace(Str+1) = counts the current space and cotinues recursive
    }
}

int main()
{
    char Arr[100];
    int iRet = 0;

    printf("Enter String: ");
    scanf("%[^\n]",Arr);

    iRet = WhiteSpace(Arr);

    printf("Number of white spaces are: %d\n",iRet);

    return 0;
}

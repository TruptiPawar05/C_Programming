
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Small
//  Input         : HElloWOrID
//  Output        : 5
//  Description   : Write a recursive program which accepts
//                  string from user and count number of small character.
//  Date          : 15/12/2026
//  Author        : Trupti Raviraj Pawar
//
//////////////////////////////////////////////////////////

int Small(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if((*str >= 'a') && (*str <= 'z'))
    {
        return 1 + Small(str + 1);
    }
    else
    {
        return Small(str + 1);
    }
}

int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%[^]", Arr);

    iRet = Small(Arr);

    printf("Number of small characters : %d\n", iRet);

    return 0;
}

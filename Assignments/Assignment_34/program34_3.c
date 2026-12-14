
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Strlen
//  Input         : Hello
//  Output        : 5
//  Description   : Write a recursive program which accepts
//                  string from user and count number of character.
//  Date          : 15/12/2026
//  Author        : Trupti Raviraj Pawar
//
//////////////////////////////////////////////////////////

int Strlen(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    return 1 + Strlen(str + 1);
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : ");
    scanf("%19s", arr);

    iRet = Strlen(arr);

    printf("%d", iRet);

    return 0;
}

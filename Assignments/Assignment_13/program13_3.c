#include<stdio.h>

int CountRange(int iNo)
{
    int iDigit = 0;
    int iCount = 0;

    if(iNo < 0)
    {
        iNo = -iNo ;
    }

    do
    {
       iDigit = iNo % 10;

       if(iDigit > 3 && iDigit < 7)
       {
        iCount++;
       }

       iNo = iNo /10 ;

    }while(iNo != 0);

    return iCount;

}

int main()
{

int iValue = 0;
int iRet = 0;

printf("Enter Number:");
scanf("%d",&iValue);

iRet = CountRange(iValue);

printf("%d",iRet);

return 0;
}



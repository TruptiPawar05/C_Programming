#include<stdio.h>

int MultDigits(int iNo)
{
    int iDigit = 0;
    int iMult = 1;

    if(iNo < 0)
    {
        iNo = -iNo ;
    }

    do
    {
       iDigit = iNo % 10;

       iMult = iMult * iDigit;

       iNo = iNo /10 ;

    }while(iNo != 0);

    return iMult;

}

int main()
{

int iValue = 0;
int iRet = 0;

printf("Enter Number:");
scanf("%d",&iValue);

iRet = MultDigits(iValue);

printf("%d",iRet);

return 0;
}



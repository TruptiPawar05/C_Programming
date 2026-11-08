#include<stdio.h>

int FactDiff(int iNo)
{
    int i = 0;
    int iSumFact = 0;
    int iSumNonFact = 0;

    for(i = 1; i < iNo; i++)
    {
        if(iNo % i == 0)
        {
            iSumFact = iSumFact + i;
        }

        else
        {
            iSumFact = iSumFact + i ;
        }
    }

    return (iSumFact - iSumFact);
}

int main()
{
int iValue = 0;
int iRet = 0;

printf("Enter Number:");
scanf("%d",&iValue);

iRet = FactDiff(iValue);

printf("%d",iRet);
return 0;
}
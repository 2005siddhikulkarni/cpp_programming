#include<iostream>
using namespace std;

int Multiplication(int iNo)
{
    int iMul = 0, iCnt = 0;

    iMul = 1;
    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        iMul = iMul * iCnt;
    }

    return iMul;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    iRet = Multiplication(iValue);
    printf("Multiplication is: %d\n",iRet);

    return EXIT_SUCCESS;
}
#include<iostream>
using namespace std;

int SumFactors(int iNo)
{
    int iCnt = 0, iSum = 0;

    for(iCnt = 1; iCnt <= (iNo / 2); iCnt++)
    {
        if((iNo % iCnt)== 0)
        {
            iSum = iSum + iCnt;
        }
    }

    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    cout<<"Enter the number: \n";
    cin>>iValue;

    iRet = SumFactors(iValue);
    cout<<"Summation of factors is: "<<iRet<<endl;

    return EXIT_SUCCESS;
}
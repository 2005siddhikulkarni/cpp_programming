#include<iostream>
using namespace std;

int countDigits(int iNo)
{
    int iDigit = 0, iCount = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iCount++;
        iNo = iNo / 10;
    }

    return iCount;
}

int main()
{
    int iValue = 0, iRet = 0;

    cout<<"Enter the number: \n";
    cin>>iValue;

    iRet = countDigits(iValue);
    cout<<"Number of digits in the number is: "<<iRet<<endl;

    return EXIT_SUCCESS;
}
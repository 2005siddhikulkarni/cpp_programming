#include<iostream>
using namespace std;

int sumDigits(int iNo)
{
    int iDigit = 0, iSum = 0;
    
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iSum = iSum + iDigit;
        
        iNo = iNo / 10;
    }

    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    cout<<"Enter the number: \n";
    cin>>iValue;

    iRet = sumDigits(iValue);
    cout<<"Summation of digits in number is: "<<iRet<<endl;

    return EXIT_SUCCESS;
}
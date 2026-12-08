#include<iostream>
using namespace std;

int Summation(int iNo)
{
    int iCnt = 0, iSum = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        iSum = iSum + iCnt;
    }

    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    cout<<"Enter the frequency: \n";
    cin>>iValue;

    iRet = Summation(iValue);
    cout<<"Addition is: "<<iRet<<endl;

    return EXIT_SUCCESS;
}
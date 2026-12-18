#include<iostream>
using namespace std;

bool CheckPrime(int iNo)
{
    int iCnt = 0, iSum  = 0;

    for(iCnt = 2; iCnt <= iNo/2; iCnt++)
    {
        if((iNo % iCnt)== 0)
        {
            iSum = iSum + iCnt;
        }
    }

    if(iSum == 0)
    {
        return true;
    }

    else
    {
        return false;
    }
}


int main()
{
    int iValue = 0;
    bool bRet = false;

    cout<<"Enter the number: \n";
    cin>>iValue;

    bRet = CheckPrime(iValue);

    if(bRet)
    {
        cout<<iValue<<" is a prime number \n";
    }

    else
    {
        cout<<iValue<<" is not a prime number \n";
    }

    return EXIT_SUCCESS;
}
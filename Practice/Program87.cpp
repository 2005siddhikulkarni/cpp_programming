#include<iostream>
using namespace std;

void CheckPrime(int iNo)
{
    int iCnt = 0, iSum = 0;

    for(iCnt = 1; iCnt <= iNo/2; iCnt++)
    {
        if((iNo % iCnt)== 0)
        {
            iSum = iSum + iCnt;
        }
    }

    if(iSum == 1)
    {
        cout<<"It is a prime number \n";
    }

    else
    {
        cout<<"It is not a prime number \n";
    }
}

int main()
{
    int iValue = 0;

    cout<<"Enter the number: \n";
    cin>>iValue;

    CheckPrime(iValue);

    return EXIT_SUCCESS;
}
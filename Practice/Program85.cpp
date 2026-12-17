#include<iostream>
using namespace std;

void CheckPerfect(int iNo)
{
    int iCnt = 0, iSum = 0;

    for(iCnt = 1; iCnt <= iNo/2; iCnt++)
    {
        if((iNo % iCnt)== 0)
        {
            iSum = iSum + iCnt;
        }
    }

    if(iNo == iSum)
    {
       cout<<"It is a perfect number \n";
    }

    else
    {
        cout<<"It is not a perfect number \n";
    }
}

int main()
{
    int iValue = 0;

    cout<<"Enter the number: \n";
    cin>>iValue;

    CheckPerfect(iValue);

    return EXIT_SUCCESS;
}
#include<iostream>
using namespace std;

int main()
{
    int iValue = 0, iCnt = 0;

    cout<<"Enter the number: \n";
    cin>>iValue;

    for(iCnt = 1; iCnt <= iValue; iCnt++)
    {
        cout<<iCnt<<"\t";
    }

    return EXIT_SUCCESS;
}
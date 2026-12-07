#include<iostream>
using namespace std;

void display(int iNo)
{
    int iCnt = 0;

    for(iCnt = iNo; iCnt >= 1; iCnt--)
    {
        cout<<iCnt<<"\t";
    }
}


int main()
{
    int iValue = 0;

    cout<<"Enter the frequency: \n";
    cin>>iValue;

    display(iValue);

    return EXIT_SUCCESS;
}
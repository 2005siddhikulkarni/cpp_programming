#include<iostream>
using namespace std;

void display(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt+= 2)
    {
        cout<<iCnt<<"\t";
    }

    cout<<"\n";
}


int main()
{
    int iValue = 0;

    cout<<"Enter the frequency: \n";
    cin>>iValue;

    display(iValue);

    return EXIT_SUCCESS;
}
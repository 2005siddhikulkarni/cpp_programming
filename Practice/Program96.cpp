#include<iostream>
using namespace std;

int main()
{
    int iValue = 7592;

    cout<<(iValue % 10)<<endl;
    iValue = iValue / 10;

    cout<<(iValue % 10)<<endl;
    iValue = iValue / 10;

    cout<<(iValue % 10)<<endl;
    iValue = iValue / 10;

    cout<<(iValue % 10)<<endl;
    iValue = iValue / 10;

    cout<<(iValue % 10)<<endl;
    iValue = iValue / 10;

    return EXIT_SUCCESS;
}
#include<iostream>
using namespace std;

void displayDigits()
{
    int iNo = 175902;

    while(iNo != 0)
    {
        cout<<"Digit is: "<<(iNo % 10)<<endl;
        iNo = iNo / 10;
        cout<<"Number is: "<<iNo<<endl;
    }
}

int main()
{
    displayDigits();

    return EXIT_SUCCESS;
}
#include<iostream>
using namespace std;

void display(int iNo)
{
    int iCnt = 0;

    iCnt = 1;
    do
    {
        cout<<"Jay Ganesh...\n";
        iCnt++;

    } while (iCnt <= iNo);
    
}

int main()
{
    int iValue = 0;

    cout<<"Enter the frequency: \n";
    cin>>iValue;

    display(iValue);

    return EXIT_SUCCESS;
}
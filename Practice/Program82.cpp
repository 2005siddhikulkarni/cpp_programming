#include<iostream>
using namespace std;

void DisplayFactors(int iNo)
{
    int iCnt = 0;

    cout<<"Factors are: \n";
    
    for(iCnt = 1; iCnt <= (iNo / 2); iCnt++)
    {
        if((iNo % iCnt)== 0)
        {
            cout<<iCnt<<"\t";
        }
    }
}

int main()
{
    int iValue = 0;

    cout<<"Enter the number: \n";
    cin>>iValue;

    DisplayFactors(iValue);

    return EXIT_SUCCESS;
}
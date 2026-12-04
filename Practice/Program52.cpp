#include<iostream>
using namespace std;

class Iteration
{
    public: 
        static void display(int iNo)
        {
            int iCnt = 0;

            for(iCnt = iNo; iCnt >= 1; iCnt--)
            {
                cout<<"--------------------\n";
                cout<<iCnt<<" Jay Ganesh...\n";
                cout<<"--------------------\n";
            }
        }
};

int main()
{
    int iValue = 0;

    cout<<"Enter the frequency: \n";
    cin>>iValue;

    Iteration::display(iValue);

    return EXIT_SUCCESS;
}
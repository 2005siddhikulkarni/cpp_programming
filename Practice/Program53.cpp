#include<iostream>
using namespace std;

class Iteration
{
    public: 
        void display(int iNo)
        {
            int iCnt = 0;

            iCnt = 1;
            while(iCnt <= iNo)
            {
                cout<<"Jay Ganesh...\n";

                iCnt++;
            }
        }
};

int main()
{
    int iValue = 0;

    cout<<"Enter the frequency: \n";
    cin>>iValue;

    Iteration iteration;

    iteration.display(iValue);

    return EXIT_SUCCESS;
}
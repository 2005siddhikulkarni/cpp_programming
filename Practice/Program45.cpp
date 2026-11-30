#include<iostream>
using namespace std;

class Iteration
{
    public:
        static void display(int iNo)
        {
            int iCnt = 0;

            if(iNo <= 0)
            {
                cout<<"Invalid Input \n";
                return;
            }

            for(iCnt = 1; iCnt <= iNo; iCnt++)
            {
                cout<<"Jay Gnesh...\n";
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

#include<iostream>
using namespace std;

class Iteration
{
    public:
        void display(int iNo)
        {
            int iCnt = 0;

            if(iNo <= 0)
            {
                iNo = -iNo;
            }

            for(iCnt = 1; iCnt <= iNo; iCnt++)
            {
                cout<<"------------\n";
                cout<<"Jay Gnesh...\n";
                cout<<"------------\n";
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

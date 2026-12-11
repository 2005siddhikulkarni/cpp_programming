#include<iostream>
using namespace std;

class Iteration
{
    public:

        void display(int iNo)
        {
            int iCnt = 0;

            for(iCnt = 1; iCnt <= iNo; iCnt++)
            {
                cout<<iCnt<<endl;
            }
        
        }
};

int main()
{
    int iValue = 0, iCnt = 0;

    cout<<"Enter the number: \n";
    cin>>iValue;

    Iteration iteration;

    iteration.display(iValue);
    
    return EXIT_SUCCESS;
}
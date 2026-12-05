#include<iostream>
using namespace std;

class Iteration
{
    public: 
        static void display(int iNo)
        {
            int iCnt = 0;

            for(iCnt = 1; iCnt <= iNo; iCnt++)
            {
                cout<<iCnt<<"\t";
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
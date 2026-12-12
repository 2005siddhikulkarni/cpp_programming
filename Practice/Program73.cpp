#include<iostream>
using namespace std;

class Iteration
{
    public:

        int Summation(int iNo)
        {
            int iCnt = 0, iSum = 0;

            for(iCnt = 1; iCnt <= iNo; iCnt++)
            {
                iSum = iSum + iCnt;
            }

            return iSum;
        
        }
};

int main()
{
    int iValue = 0, iCnt = 0, iRet = 0;

    cout<<"Enter the number: \n";
    cin>>iValue;

    Iteration iteration;

    iRet = iteration.Summation(iValue);
    cout<<"Addition is: "<<iRet<<endl;
    
    return EXIT_SUCCESS;
}
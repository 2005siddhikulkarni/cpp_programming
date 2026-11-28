#include<iostream>
using namespace std;

class Min
{
    public:

        static int Minimum(int iNo1, int iNo2, int iNo3)
        {
            if((iNo1 < iNo2) && (iNo1 < iNo3))
            {
                return iNo1;
            }

            else if((iNo2 < iNo1) && (iNo2 < iNo3))
            {
                return iNo2;
            }

            else
            {
                return iNo3;
            }
        }
};

int main()
{
    int iValue1 = 0, iValue2 = 0, iValue3 = 0, iResult = 0;

    cout<<"Enter the first number: \n";
    cin>>iValue1;

    cout<<"Enter the second number: \n";
    cin>>iValue2;

    cout<<"Enter the third number: \n";
    cin>>iValue3;

    iResult = Min::Minimum(iValue1, iValue2, iValue3);
    cout<<"Minimum is: "<<iResult<<endl;

    return EXIT_SUCCESS;
}
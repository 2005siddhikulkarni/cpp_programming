#include<iostream>
using namespace std;

class Digit
{
    public:

        void displayEvenOddDigits(int iNo)
        {
            int iDigit = 0;

            if(iNo < 0)
            {
                iNo = -iNo;
            }

            while(iNo != 0)
            {
                iDigit = iNo % 10;
                
                if((iDigit % 2) != 0)
                {
                    cout<<"Odd : "<<iDigit<<endl;
                }

                else
                {
                    cout<<"Even : "<<iDigit<<endl;
                }

                iNo = iNo / 10;
            }

        }   
};

int main()
{
    int iValue = 0;

    cout<<"Enter the number: \n";
    cin>>iValue;

    Digit digit;
    digit.displayEvenOddDigits(iValue);

    return EXIT_SUCCESS;
}
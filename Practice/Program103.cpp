#include<iostream>
using namespace std;

class Digit
{
    public:

        void displayDigits(int iNo)
        {
            int iDigit = 0;

            if(iNo < 0)
            {
                iNo = -iNo;
            }

            while(iNo != 0)
            {
                iDigit = iNo % 10;
                iNo = iNo / 10;
                cout<<"Number is: "<<iNo<<endl;
            }
        }
};

int main()
{
    int iValue = 0;

    cout<<"Enter the number: \n";
    cin>>iValue;

    Digit digit;
    digit.displayDigits(iValue);

    return EXIT_SUCCESS;
}
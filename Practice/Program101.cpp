#include<iostream>
using namespace std;

class Digit
{
    public:

        void displayDigits(int iNo)
        {
            int iDigit = 0;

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
    Digit digit;
    digit.displayDigits(9795);

    return EXIT_SUCCESS;
}
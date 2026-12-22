#include<iostream>
using namespace std;

class Digit
{
    public:

        static void displayDigits()
        {
            int iNo = 9795;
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
    Digit::displayDigits();

    return EXIT_SUCCESS;
}
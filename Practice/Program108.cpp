#include<iostream>
using namespace std;

class Digit
{
    public:

        void DisplayDigit(int iNo)
        {
            int iDigit = 0;

            while(iNo != 0)
            {
                iDigit = iNo % 10;
                cout<<iDigit<<endl;
                iNo = iNo / 10;
            }
        }    
};

int main()
{
    int iValue = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    Digit digit;
    digit.DisplayDigit(iValue);

    return EXIT_SUCCESS;
}
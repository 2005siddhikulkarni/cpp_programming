#include<iostream>
using namespace std;

class Digit
{
    public:

        int sumDigit(int iNo)
        {
           int iSum = 0;

            while(iNo != 0)
            {
                iSum = iSum + (iNo % 10); 
                iNo = iNo / 10;
            }

            return iSum;
        }
};


int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    Digit digit;
    iRet = digit.sumDigit(iValue);
    cout<<"Summation of digits in number is: "<<iRet<<endl;

    return EXIT_SUCCESS;
}
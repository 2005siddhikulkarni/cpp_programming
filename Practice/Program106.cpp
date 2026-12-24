#include<iostream>
using namespace std;

class Digit
{
    public:

        static int sumDigit(int iNo)
        {
            int iDigit = 0, iSum = 0;

            while(iNo != 0)
            {
                iDigit = iNo % 10;
                iSum = iSum + iDigit;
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

    iRet = Digit::sumDigit(iValue);
    cout<<"Summation of digits in number is: "<<iRet<<endl;

    return EXIT_SUCCESS;
}
#include<iostream>
using namespace std;

class Check
{
    public:
    
        static void CheckDivisible(int iNo)
        {
            if((iNo % 3)== 0)
            {
                if((iNo % 5)== 0)
                {
                    cout<<"It is divisible \n";
                }

                else
                {
                    cout<<"It is not divisible \n";
                }
                
            }

            else
            {
                cout<<"It is not divisible \n";
            }
        }
};

int main()
{
    int iValue = 0;

    cout<<"Enter the number: \n";
    cin>>iValue;

    Check::CheckDivisible(iValue);

    return EXIT_SUCCESS;
}
#include<iostream>
using namespace std;

class Iteration
{
    public:

        void display()
        {
            int iCnt = 0;

            for(iCnt = 0; iCnt <= 4; iCnt++)
            {
                cout<<"Jay Ganesh...\n";
            }
        }
};

int main()
{
    Iteration iteration;

    iteration.display();

    return EXIT_SUCCESS;
}
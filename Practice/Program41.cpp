#include<iostream>
using namespace std;

class Iteration
{
    public: 

        static void display()
        {
            cout<<"Jay Ganesh...\n";
            cout<<"Jay Ganesh...\n";
            cout<<"Jay Ganesh...\n";
            cout<<"Jay Ganesh...\n";
        }
};

int main()
{
    Iteration::display();

    return EXIT_SUCCESS;
}
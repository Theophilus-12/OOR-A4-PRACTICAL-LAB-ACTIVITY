#include<iostream>
using namespace std;

int main()
{
    float resistance;

    cout<<"Enter Earth Resistance: ";
    cin>>resistance;

    while(resistance<=5)
    {
        cout<<"Resistance acceptable."<<endl;
        cout<<"Enter Earth Resistance: ";
        cin>>resistance;
    }

    cout<<"Earth resistance too high. Improve earthing system.";

    return 0;
}

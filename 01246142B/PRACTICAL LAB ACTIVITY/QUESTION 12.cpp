#include<iostream>
using namespace std;

int main()
{
    float voltage;

    cout<<"Enter Solar Panel Voltage: ";
    cin>>voltage;

    while(voltage>=18)
    {
        cout<<"Voltage OK."<<endl;
        cout<<"Enter Solar Panel Voltage: ";
        cin>>voltage;
    }

    cout<<"Solar panel voltage below operating level.";

    return 0;
}

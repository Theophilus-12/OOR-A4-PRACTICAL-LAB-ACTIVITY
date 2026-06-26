#include<iostream>
using namespace std;

int main()
{
    float voltage, current, power;
    char choice;

    do
    {
        cout<<"Enter Voltage: ";
        cin>>voltage;

        cout<<"Enter Current: ";
        cin>>current;

        power = voltage * current;

        cout<<"DC Power = "<<power<<" Watts"<<endl;

        cout<<"Perform another calculation? (Y/N): ";
        cin>>choice;

    }while(choice=='Y' || choice=='y');

    return 0;
}

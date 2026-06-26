#include<iostream>
using namespace std;

int main()
{
    float power,time,energy,total=0;

    for(int i=1;i<=8;i++)
    {
        cout<<"Appliance "<<i<<endl;

        cout<<"Enter Power (W): ";
        cin>>power;

        cout<<"Enter Time (Hours): ";
        cin>>time;

        energy=power*time;
        total=total+energy;
    }

    cout<<"Total Energy = "<<total<<" Watt-hours";

    return 0;
}

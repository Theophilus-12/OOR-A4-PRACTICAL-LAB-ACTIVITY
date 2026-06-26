#include<iostream>
using namespace std;

int main()
{
    float power, total=0;

    for(int i=1;i<=12;i++)
    {
        cout<<"Enter wattage of light "<<i<<": ";
        cin>>power;
        total=total+power;
    }

    cout<<"Total Lighting Load = "<<total<<" Watts";

    return 0;
}

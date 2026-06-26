#include<iostream>
using namespace std;

int main()
{
    float reading, total=0, average;
    int count=0;

    for(int i=1; i<=12; i++)
    {
        cout<<"Enter Sensor Reading "<<i<<": ";
        cin>>reading;

        if(reading==999)
            continue;

        total = total + reading;
        count++;
    }

    if(count>0)
        average = total/count;
    else
        average = 0;

    cout<<"Average of Valid Readings = "<<average;

    return 0;
}

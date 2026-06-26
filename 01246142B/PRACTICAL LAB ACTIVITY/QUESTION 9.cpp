#include<iostream>
using namespace std;

int main()
{
    int result;
    int pass=0, fail=0;

    for(int i=1;i<=15;i++)
    {
        cout<<"Component "<<i<<" (1=Pass, 0=Fail): ";
        cin>>result;

        if(result==1)
            pass++;
        else
            fail++;
    }

    cout<<"Passed Components = "<<pass<<endl;
    cout<<"Failed Components = "<<fail;
    
    return 0;
}

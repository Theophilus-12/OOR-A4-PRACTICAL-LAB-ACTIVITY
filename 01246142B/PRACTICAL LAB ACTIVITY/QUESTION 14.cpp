#include<iostream>
#include<cstring>
using namespace std;

int main()
{
    char code[20];
    int attempts=0;

    while(attempts<3)
    {
        cout<<"Enter Access Code: ";
        cin>>code;

        if(strcmp(code,"BEE208")==0)
        {
            cout<<"Access granted.";
            return 0;
        }

        attempts++;
    }

    cout<<"Access denied. Maximum attempts reached.";

    return 0;
}

#include<iostream>
using namespace std;

int main()
{
    int choice;

    cout<<"1. 5 A Fuse"<<endl;
    cout<<"2. 10 A Fuse"<<endl;
    cout<<"3. 13 A Fuse"<<endl;
    cout<<"4. 20 A Fuse"<<endl;
    cout<<"5. 32 A Fuse"<<endl;

    cout<<"Enter your choice: ";
    cin>>choice;

    switch(choice)
    {
        case 1:
            cout<<"Application: Small electronic devices";
            break;

        case 2:
            cout<<"Application: Lighting circuits";
            break;

        case 3:
            cout<<"Application: Domestic socket outlets";
            break;

        case 4:
            cout<<"Application: Water heaters";
            break;

        case 5:
            cout<<"Application: Air conditioners";
            break;

        default:
            cout<<"Invalid choice";
    }

    return 0;
}

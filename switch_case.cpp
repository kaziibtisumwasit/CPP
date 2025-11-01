#include<iostream>
using namespace std;
int main()
{
    int x;
    cin>>x;
//     switch(x)
//     {
//         case 1:
//         cout<<"It's One";
//         break;
//         case 2:
//         cout<<"It's Two";
//         break;
//         case 3:
//         cout<<"It's Three";
//         break;
//  default:
//         cout<<"It's Unknown";
//     }
switch(x%2)
{
    case 0:
    cout<<"even";
    break;
    case 1:
    cout<<"odd";
    break;
    default:cout<<"It's Unknown";
}

}
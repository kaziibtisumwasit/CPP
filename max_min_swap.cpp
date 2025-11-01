#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int a,b,c,d,e;
    cin>>a>>b>>c>>d>>e;
    int m=max({a,b,c,d,e});
    int n=min({a,b,c,d,e});
    cout<<"max="<<m<<endl<<"min="<<n<<endl;
}
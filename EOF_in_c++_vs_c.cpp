#include<iostream>//C++ header File
#include<stdio.h>//C header file
using namespace std;
int main()
{
    int a,b;
    // while(scanf("%d %d",&a,&b)!=EOF)//its for C EOF input
    while(cin>>a>>b)
    {
        // printf("%d %d",a,b);
        cout<<a<<" "<<b<<endl;
    }
    return 0;
}
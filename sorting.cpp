#include<bits/stdc++.h>
using namespace std;
class per
{
  public:
  string s;
  int roll;
  int cls;
};

int main()
{
  int n;
  cin>>n;
  per a[n];
  for(int i=0;i<n;i++)
  {
    cin>>a[i].s>>a[i].roll>>a[i].cls;
  }
  per mx;
  int 
    for(int i=0;i<n;i++)
  {
    if(mx<a[i].roll)
    {
    mx=a[i].roll;
    }
  }

  return 0;
}
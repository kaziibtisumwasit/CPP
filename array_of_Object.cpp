#include<bits/stdc++.h>
using namespace std;
class per
{
public:
 string name;
 int roll;
 int marks;
};

int main()
{
  int n;
  cin>>n;
  per a[n];
  for(int i=0;i<n;i++)
  {
    cin>>a[i].name>>a[i].roll>>a[i].marks;
  }
per mx;
 mx.marks=INT_MIN;
{
 for(int i=0;i<n;i++)
 {
  if(a[i].marks>mx.marks)
  {
   mx=a[i];
  }
 }
}
  cout<<mx.name<<mx.roll<<mx.marks;

  return 0;
}
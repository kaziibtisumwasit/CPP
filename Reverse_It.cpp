#include<bits/stdc++.h>
using namespace std;
class Students
{
  public:
  string name;
  int cls;
  char s;
  int id;
};

int main()
{
  int n;
  cin>>n;
  Students a[n];
  for(int i=0;i<n;i++)
  {
   cin>>a[i].name>>a[i].cls>>a[i].s>>a[i].id;
  }
  // for(int i=0;i<n/2;i++)
  // {
  //   // cout<<a[i].name<<" "<<a[i].cls<<" "<<a[i].s<<" "<<a[i].id<<endl;
  //  for(int j=n;j<n/2;j--)
  //  {
  //  swap(a[i].s,a[j].s);
  //  }
   int i=0,j=n-1;
   while(i<j)
   {
    swap(a[i].s,a[j].s);
    i++;
    j--;
   }
  

  for(int i=0;i<n;i++)
  {
   cout<<a[i].name<<" "<<a[i].cls<<" "<<a[i].s<<" "<<a[i].id<<endl;
  }
   
  return 0;
}
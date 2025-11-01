#include<bits/stdc++.h>
using namespace std;
int main()
{
int t;
cin>>t;

while(t--)
{
  string S;
  string X;
  cin>>S;
  cin>>X;
  // cout<<X<<endl;
  int sz=X.size();
  
  while(S.find(X)!=-1)
  {
    S.replace(S.find(X),sz,"#");
  }
  cout<<S<<endl;
}
  return 0;
}
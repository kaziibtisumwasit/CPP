#include<bits/stdc++.h>
using namespace std;
int main()
{
  string s="Abdul Rahim";
  // for(auto it=s.begin();it<s.end();it++)
  // {
  //   cout<<"1"<<endl;
  // }
  stringstream ss(s);
  string w;
  getline(cin,w);
  ss>>w;
  cout<<w;


  return 0;
}
#include<bits/stdc++.h>
using namespace std;
void rev(stringstream & ss)
{
 string w;
 
 while(ss>>w)
 { 
  rev(ss);
  
  cout<<w;
 }
}

int main()
{
  string s;
  s="Hello";
  stringstream ss(s);
  rev(ss);

// cout<<count;
  return 0;
}
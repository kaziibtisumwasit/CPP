#include<bits/stdc++.h>
using namespace std;
int main()
{
  char S;
  long long A,B;
  cin>>A>>S>>B;
  if(S=='<')
  {
   (A<B)?cout<<"Right":cout<<"Wrong";
  }
if(S=='>')
{
  (A>B)?cout<<"Right":cout<<"Wrong";
}
if(S=='=')
(A==B)?cout<<"Right":cout<<"Wrong";
  return 0;
}
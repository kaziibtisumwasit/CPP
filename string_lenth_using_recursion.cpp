#include<bits/stdc++.h>
using namespace std;
int fun(char s[],int i)
{
  if(s[i]=='\0') return 0;
  int l=fun(s,i+1);
  return l+1;

}

int main()
{
  char s[20]="HELLo";
  int i=0;
  int len=fun(s,i);
  cout<<len<<endl;


  return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main()
{
  char s[10000];
  // int size=sizeof(s)
  while(cin.getline(s,sizeof(s)))
  {
  int len=strlen(s);
  sort(s,s+len);
  for(int i=0;i<len;i++)
  {
    if(s[i]==' ') 
    {
      continue;
      }
    cout<<s[i];
  }
  cout<<endl;
  }
  return 0;
}
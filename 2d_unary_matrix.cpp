#include<bits/stdc++.h>
using namespace std;
int main()
{
  int row,col;
  cin>>row>>col;
  int a[row][col];
  for(int i=0;i<row;i++)
  {
    for(int j=0;j<col;j++)
    {
      cin>>a[i][j];
    }
  }
  int flag=1;
  if(row!=col)flag=0;
  for(int i=0;i<row;i++)
  {
    for(int j=0;j<col;j++)
    {
      if(i==j){continue;}
    }
  }

  return 0;
}
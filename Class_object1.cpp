#include<bits/stdc++.h>
using namespace std;
class Student
{
  public:
  char name[100];
  int roll;
  double cgpa;
  char course[50];
};
int main()
{
  Student a;
  char st[100];
  cin.getline(st,100);
  strcpy(a.name,st);
  // cin.getline(a.course,50);
  // //  getchar();
  // cin>>a.roll>>a.cgpa;

  cout<<a.name<<endl;

  

  return 0;
}
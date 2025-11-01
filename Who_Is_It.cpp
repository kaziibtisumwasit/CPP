#include<bits/stdc++.h>
using namespace std;
class Student
{ 
  public:
  int id;
  char name[100];
  char section;
  int total_marks;
  // Student(int id,char name,char section,int total_marks)
  // {
  //   this->id=id;
  //   this->name[100]=name;
  //   this->section=section;
  //   this->total_marks=total_marks;
  // }

};

int main()
{
  long long t;
  cin>>t;
  while(t--)
  {
  Student a;
  cin>>a.id>>a.name>>a.section>>a.total_marks;
  Student b;
  cin>>b.id>>b.name>>b.section>>b.total_marks;
  Student c;
  cin>>c.id>>c.name>>c.section>>c.total_marks;
  int mx=max({a.total_marks,b.total_marks,c.total_marks});
  if(mx==a.total_marks)
  {
    cout<<a.id<<" "<<a.name<<" "<<a.section<<" "<<a.total_marks<<endl;
    continue;
  }
  if(mx==b.total_marks)
  {
    cout<<b.id<<" "<<b.name<<" "<<b.section<<" "<<b.total_marks<<endl;
  continue;
  }
  if(mx==c.total_marks)
  {
    cout<<c.id<<" "<<c.name<<" "<<c.section<<" "<<c.total_marks<<endl;
  continue;
  }

  }
  

  return 0;
}
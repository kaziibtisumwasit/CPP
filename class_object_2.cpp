#include<bits/stdc++.h>
using namespace std;
class Student
{
  public:
  char name[100];
  int roll;
  int semester;
  double cgpa;
};
int main()
{
  Student rakib,sakib;
  cin.getline(rakib.name,100);
  cin>>rakib.roll>>rakib.semester>>rakib.cgpa;
  getchar();
  cin.getline(sakib.name,100);
  cin>>sakib.roll>>sakib.semester>>sakib.cgpa;
  cout<<"Rakib Details"<<endl<<rakib.name<<endl<<rakib.roll<<endl<<rakib.semester<<endl<<rakib.cgpa<<endl;
  cout<<"Sakib Details"<<endl<<sakib.name<<endl<<sakib.roll<<endl<<sakib.semester<<endl<<sakib.cgpa<<endl;
}
#include<bits/stdc++.h>
using namespace std;
class Student
{
  public:
  char name[100];
	int roll;
	int section;
	double math_marks;
	int cls;
  Student(int roll,int scetion,double math_marks,int cls)
    { this->roll=roll;
     this->section=section;
     this->math_marks=math_marks;
     this->cls=cls;
     }
};

int main()
{
  Student a(1,2,80,2);
  Student b(10,5,20,4);
  Student c(25,1,90.5,6);
  double mx=max({a.math_marks,b.math_marks,c.math_marks});

 cout<<mx<<endl; 





  return 0;
}
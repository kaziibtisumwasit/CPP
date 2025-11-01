#include<bits/stdc++.h>
using namespace std;
class per
{
  public:
  int roll;
  int age;
  per(int roll,int age)
  {
  this->age=age;
  this->roll=roll;
  }
  void fun()
  {
 cout<<roll<<endl<<age;
  }
};

int main()
{
  per a(24,44);
  a.fun();
  

  return 0;
}
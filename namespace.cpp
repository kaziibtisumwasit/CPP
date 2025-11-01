#include<bits/stdc++.h>
using namespace std;
namespace a
{
  int age=70;
  string name="hi";
  void fun()
  {
    cout<<"Name Space from a";
  }
};
namespace b
{
  int age2=50;
  string name="hello";
  void fun2()
  {
    cout<<" From namespace b";
  }
}

using namespace b;
int main()
{
  cout<<age2;
  fun2();
  return 0;
}
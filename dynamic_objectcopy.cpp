#include<bits/stdc++.h>
using namespace std;
class person
{
  public:
  string name;
  int roll;
  int age;
  person(string name,int roll,int age)
{
  this->age=age;
  this->name=name;
  this->roll=roll;
}
 void print()
 {
  cout<<"Ddymamic Memmory allocatins"<<endl;
 }

};

int main()
{
person *a=new person("Raib hasam",432,5535);
person *b=new person("gdfgd",5345,53);
*a=*b;
delete b;
a->print();
cout<<a->age<<endl<<a->name<<endl<<a->roll;
  

  return 0;
}
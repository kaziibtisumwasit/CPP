#include<bits/stdc++.h>
using namespace std;


int main()
{
  string s("Hello world");

for (char c : s)
{
    std::cout << "One character: " << c << "\n";
    c = '*';
}

  return 0;
}
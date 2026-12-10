#include <bits/stdc++.h>
using namespace std;
int main()
{
  int a, b;
  cout << "Enter a:";
  cin >> a;
  cout << "Enter b:";
  cin >> b;
  while (a > 0 && b > 0)
  {
    if (a > b)
    {
      a = a % b;
    }
    else
    {
      b = b % a;
    }
  }
  if (a == 0)
  {
    cout << b << " is the gcd of a and b";
  }
  else
  {
    cout << a << " is the gcd of a and b";
  }
}
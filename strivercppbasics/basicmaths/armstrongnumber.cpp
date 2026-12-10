#include <bits/stdc++.h>
using namespace std;
int main()
{
  int n;
  cin >> n;
  int duplicate = n;
  int sum = 0;
  while (n > 0)
  {
    int lastdigit = n % 10;
    int cube = lastdigit * lastdigit * lastdigit;
    sum += cube;
    n = n / 10;
  }
  if (sum == duplicate)
  {
    cout << "The number is Armstrong";
  }
  else
    cout << "The number isn't Armstrong";
}
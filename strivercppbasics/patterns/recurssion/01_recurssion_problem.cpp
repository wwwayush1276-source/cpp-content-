// print name n times
#include <bits/stdc++.h>
using namespace std;
void printname(int i, int n)
{
  if (i > n)
  {
    return;
  }
  cout << "Ayush" << endl;
  printname(++i, n);
}
int main()
{
  int n;
  cout << "Enter n:";
  cin >> n;
  printname(1, n);
}
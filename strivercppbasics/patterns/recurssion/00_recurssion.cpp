// normal recursion
#include <bits/stdc++.h>
using namespace std;
int num = 0;
void print()
{
  if (num == 3)
    return;
  cout << num << endl;
  num++;
  print();
}
int main()
{
  print();
  return 0;
}
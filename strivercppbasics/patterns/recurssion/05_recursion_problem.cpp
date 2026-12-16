#include <bits/stdc++.h>
using namespace std;
bool Palindrome(int i, string &Name)
{
  if (i >= Name.size() / 2)
    return true;
  if (Name[i] != Name[Name.size() - i - 1])
    return false;
  Palindrome(i + 1, Name);
}
int main()
{
  string Name;
  cout << "Enter Name:";
  cin >> Name;
  cout << Palindrome(0, Name);
  return 0;
}
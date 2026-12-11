#include <bits/stdc++.h>
using namespace std;
int main()
{
  string s;
  cout << "Enter the string:";
  cin >> s;
  int hash[26] = {0};
  for (int i = 0; i < s.size(); i++)
  {
    hash[s[i] - 'a'] += 1;
  }
  int q;
  cout << "Enter the number of character for which we want to find out the count:";
  cin >> q;
  while (q--)
  {
    char ch;
    cout << "Enter the character whose count we have to find:";
    cin >> ch;
    if (ch >= 'a' && ch <= 'z')
    {
      cout << "The number of repetition of " << ch << " is:" << hash[ch - 'a'] << endl;
    }
    else
    {
      cout << "Please enter a valid character to be counted!";
      return 0;
    }
  }
}
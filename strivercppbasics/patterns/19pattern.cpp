#include <iostream>
using namespace std;
int main()
{
  int n;
  cin >> n;
  int inSp = 0;
  for (int i = 0; i < n; i++)
  {
    // stars
    for (int j = 1; j <= n - i; j++)
    {
      cout << "*";
    }
    // spaces
    for (int j = 1; j <= inSp; j++)
    {
      cout << " ";
    }
    // stars
    for (int j = 1; j <= n - i; j++)
    {
      cout << "*";
    }
    inSp += 2;
    cout << endl;
  }
  inSp = 8;
  for (int i = n - 1; i >= 0; i--)
  {
    for (int j = 1; j <= n - i; j++)
    {
      cout << "*";
    }
    for (int j = 1; j <= inSp; j++)
    {
      cout << " ";
    }
    for (int j = 1; j <= n - i; j++)
    {
      cout << "*";
    }
    inSp -= 2;
    cout << endl;
  }
}

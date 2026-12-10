#include <iostream>
using namespace std;
int main()
{
  int n;
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    // stars
    for (int j = 1; j <= i; j++)
    {
      cout << "*";
    }
    // spaces
    for (int j = 1; j <= 2 * (n - i); j++)
    {
      cout << " ";
    }
    // stars
    for (int j = 1; j <= i; j++)
    {
      cout << "*";
    }
    cout << endl;
  }
  for (int i = n; i > 0; i--)
  {
    for (int j = 1; j <= i; j++)
    {
      cout << "*";
    }
    for (int j = 1; j <= 2 * (n - i); j++)
    {
      cout << " ";
    }
    for (int j = 1; j <= i; j++)
    {
      cout << "*";
    }
    cout << endl;
  }
}

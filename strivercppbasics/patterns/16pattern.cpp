#include <iostream>
using namespace std;
int main()
{
  int n;
  cout << "Enter n:";
  cin >> n;
  for (int i = 0; i <= n; i++)
  {
    char letter = 'A' + i;
    for (int j = 0; j <= i; j++)
    {
      cout << letter;
    }
    cout << endl;
  }
}
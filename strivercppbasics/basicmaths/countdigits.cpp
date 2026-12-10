// method 1
/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
  int n;
  cin >> n;
  int count = 0;
  do
  {
    int lastdigit = n % 10;
    count++;
    n = n / 10;
  } while (n > 0);
  cout << count;
}
*/
// method 2
#include <bits/stdc++.h>
using namespace std;
int main()
{
  int n;
  cin >> n;
  int count = (int)(log10(n)) + 1;
  cout << count;
}
// Time Complexity =O(log10(n))

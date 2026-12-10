// method 1 (my approach)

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
    if (lastdigit != 0)
    {
      cout << lastdigit;
    }
    n = n / 10;
  } while (n > 0);
}

// method 2(striver's approach)
/*
#include <bits/stdc++.h>
using namespace std;
int main()
{
  int n;
  cin >> n;
  int revNum = 0;
  while (n > 0)
  {
    int ld = n % 10;
    revNum = (revNum * 10) + ld;
    n = n / 10;
  }
  cout << revNum;
}
*/

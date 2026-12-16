/*
// print numbers from 1 to n
#include <bits/stdc++.h>
using namespace std;
void printname(int i, int n)
{
  if (i > n)
  {
    return;
  }
  cout << i << endl;
  printname(++i, n);
}
int main()
{
  int n;
  cout << "Enter n:";
  cin >> n;
  printname(1, n);
}
*/

/*
// print numbers from n to 1
#include <bits/stdc++.h>
using namespace std;
void printname(int i, int n)
{
  if (i < 1)
  {
    return;
  }
  cout << i << endl;
  printname(i-1, n);
}
int main()
{
  int n;
  cout << "Enter n:";
  cin >> n;
  printname(n, n);
}*/
// printing numbers from 1 to n using backtracking
/*
#include <bits/stdc++.h>
using namespace std;
void printname(int i, int n)
{
  if (i < 1)
  {
    return;
  }
  printname(i - 1, n);
  cout << i << endl;
}
int main()
{
  int n;
  cout << "Enter n:";
  cin >> n;
  printname(n, n);
}
*/
// printing numbers from n to 1 using backtracking
#include <bits/stdc++.h>
using namespace std;
void printNumber(int i, int n)
{
  if (i > n)
  {
    return;
  }
  printNumber(i + 1, n);
  cout << i << endl;
}
int main()
{
  int n;
  cout << "Enter n:";
  cin >> n;
  printNumber(1, n);
}

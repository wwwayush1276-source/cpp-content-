// To print sum of n numbers using recursion parameters
/*
#include <bits/stdc++.h>
using namespace std;
int sum(int n,int sum)
{
  if (i < 1)
  {
  cout<<"The sum is:"<<sum;
    return 0;
  }
    else
    sum(i-1,sum+i);

}
int main()
{
  int n;
  cout << "Enter n:";
  cin >> n;
  sum(n,0);
  return 0;
}
*/
// To print sum of n numbers using recursion functioncall
/*
#include <bits/stdc++.h>
using namespace std;
int sum(int n)
{
  if (n == 0)
  {
    return 0;
  }
  return n + sum(n - 1);
}
int main()
{
  int n;
  cout << "Enter n:";
  cin >> n;
  cout << "The sum of the n number is:" << sum(n);
  return 0;
}
*/
// To print factorial of n numbers using function call
#include <bits/stdc++.h>
using namespace std;
int Factorial(int n)
{
  if (n == 0)
  {
    return 1;
  }
  else
    return n * Factorial(n - 1);
}
int main()
{
  int n;
  cout << "Enter n:";
  cin >> n;
  cout << "The factorial value of n is :" << Factorial(n);
  return 0;
}
/*
// To print factorial of n numbers using parameters
#include <bits/stdc++.h>
using namespace std;
int Factorial(int i, int factorial)
{
  if (i < 1)
  {
    cout << "The sum is:" << factorial;
    return 0;
  }
  else
    Factorial(i - 1, factorial * i);
}
int main()
{
  int n;
  cout << "Enter n:";
  cin >> n;
  Factorial(n, 1);
  return 0;
}
*/
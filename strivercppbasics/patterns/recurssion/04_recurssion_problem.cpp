/*
// Normal method
#include <bits/stdc++.h>
using namespace std;
int main()
{
  int n;
  cout << "Enter n:";
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++)
  {
    cout << "Enter elements of array:";
    cin >> arr[i];
  }
  if (n % 2 == 0)
  {
    for (int i = 0; i <= n / 2; i++)
    {
      int temp;
      temp = arr[i];
      arr[i] = arr[n - i - 1];
      arr[n - i - 1] = temp;
    }
  }
  else
  {
    for (int i = 0; i < n / 2; i++)
    {
      int temp;
      temp = arr[i];
      arr[i] = arr[n - i - 1];
      arr[n - i - 1] = temp;
    }
  }
  cout << "The reversed array is" << endl;
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << endl;
  }
}
*/
// Method 2:Using two pointers and recursion
/*
#include <bits/stdc++.h>
using namespace std;
void swapArr(int arr[], int l, int r)
{
  if (l >= r)
    return;
  swap(arr[l], arr[r]);
  swapArr(arr, l + 1, r - 1);
}
int main()
{
  int n;
  cout << "Enter n:";
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++)
  {
    cout << "Enter elements of an array:";
    cin >> arr[i];
  }
  swapArr(arr, 0, n - 1);
  cout << "The elements of reversed array are array:" << endl;
  for (int i = 0; i < n; i++)
  {

    cout << arr[i] << endl;
  }
}
*/

// Method 3:Using one pointers and recursion
#include <bits/stdc++.h>
using namespace std;
void swapArr(int i, int arr[], int n)
{
  if (i >= n / 2)
    return;
  {
    swap(arr[i], arr[n - i - 1]);
    swapArr(i + 1, arr, n);
  }
}
int main()
{
  int n;
  cout << "Enter n:";
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++)
  {
    cout << "Enter elements of an array:";
    cin >> arr[i];
  }
  swapArr(0, arr, n);
  cout << "The elements of reversed array are array:" << endl;
  for (int i = 0; i < n; i++)
  {

    cout << arr[i] << endl;
  }
}
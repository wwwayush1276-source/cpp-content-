#include <bits/stdc++.h>
using namespace std;
int main()
{
  int n;
  cout << "Enter n:";
  cin >> n;
  int arr[n];
  map<int, int> mpp;
  for (int i = 0; i < n; i++)
  {
    cout << "Enter elements:";
    cin >> arr[i];
    mpp[arr[i]]++;
  }
  for (auto it : mpp)
  {
    cout << it.first << "->" << it.second << endl;
  }
  int number;
  cout << "Enter the numbers who frequency you want to find:";
  cin >> number;
  cout << "The frequency of " << number << " is:" << mpp[number] << endl;
  return 0;
}

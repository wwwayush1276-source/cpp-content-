#include <bits/stdc++.h>
using namespace std;
int main()
{
  pair<int, int> p = {1, 4};
  cout << p.first << " " << p.second << " ";
  pair<int, pair<int, int>> p1 = {1, {4, 7}};
  cout << p1.first << " " << p1.second.second << " " << p1.second.first << " ";
  pair<int, int> arr[] = {{4, 4}, {3, 4}, {7, 9}};
  cout << arr[2].first;
}
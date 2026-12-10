#include <bits/stdc++.h>
using namespace std;
int main()
{
  vector<int> v;
  v.push_back(1);
  v.emplace_back(2);
  v.erase(v.begin() + 1);
  for (auto it : v)
    cout << it << " ";
}

#include <bits/stdc++.h>
using namespace std;
int main()
{
  string name_of_countries;
  cout << "Enter the country name:";
  cin >> name_of_countries;
  map<char, int> character_map;
  for (int i = 0; i < name_of_countries.size(); i++)
  {
    character_map[name_of_countries[i]]++;
  }
  char ch;
  cout << "Enter character who's repetition we have to find out:";
  cin >> ch;
  cout << "The word " << ch << " appears " << character_map[ch] << " times in the country name";
}
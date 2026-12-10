#include <bits/stdc++.h>
int main()
{
  float marks;
  float N;
  float sum = 0;
  std::cout << "Enter N:";
  std::cin >> N;
  for (float i = 1; i <= N; i++)
  {
    std::cout << "Enter marks\n";
    std::cin >> marks;
    if (marks < 0)
    {
      return 0;
    }
    else if (marks > 0 && marks <= 40)
    {
      std::cout << "You failed!";
      return 0;
    }
    else if (marks > 40 && marks <= 100)
    {
      sum += marks;
    }
  }
  float average = sum / N;
  std::cout<<"Average Marks:" << average;
  return 0;
}
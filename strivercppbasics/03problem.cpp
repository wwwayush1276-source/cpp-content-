#include <bits/stdc++.h>
int main()
{
  int subjects;
  std::cout << "Enter Number of Subjects:";
  std::cin >> subjects; // we can't use the array size by just declaring we first have to take it as input and the we will use it inside the string
  int marks[subjects];
  char grade;
  for (int i = 0; i < subjects; i++)
  {
    std::cout << "Enter marks in each subject" << i + 1 << ":";
    std::cin >> marks[i];
    if (marks[i] > 40 && marks[i] < 100)
    {
      if (marks[i] > 90)
      {
        grade = 'A';
      }
      else if (marks[i] > 80)
      {
        grade = 'B';
      }
      else if (marks[i] > 70)
      {
        grade = 'C';
      }
      else if (marks[i] > 60)
      {
        grade = 'D';
      }
      else if (marks[i] > 50)
      {
        grade = 'E';
      }
      else if (marks[i] >= 40)
      {
        grade = 'F';
      }
      std::cout << "The grade in subject" << i + 1 << " is:" << grade << '\n';
    }
    else
    {
      std::cout << "You failed in subject" << i + 1 << '\n';
    }
  }
  return 0;
}

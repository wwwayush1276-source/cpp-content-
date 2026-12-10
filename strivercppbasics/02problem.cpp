//Approach1(not suggested and does not work for large number of values)
/*
#include<bits/stdc++.h>
int main()
{
  int a,b,c;
  std::cout<<"Enter Numbers:";
  std::cin>>a,b,c;
  if(a>=b && a>=c)
  {
    std::cout<<"a is the largest Number";
  }
  else if(b>=c)
  {
    std::cout<<"b is the largest number";
  }
  else
  {
   std::cout<<"c is the largest Number";
  }
}
*/

// Approach2(legendary method)
#include<bits/stdc++.h>
int main()
{
  int n;
  int number;
  int largest=-1;
  std::cout<<"Enter N:";
  std::cin>>n;
  for(int i=1;i<=n;i++)
  {
  std::cout<<"Enter Numbers:\n";
  std::cin>>number;
  if(number>largest)
  {
    largest=number;
  }
  }
  std::cout<<"The largest number among all is:"<<largest;
  return 0;
}



#include<bits/stdc++.h>
int main()
{
  int number;
  int result;
  std::cout<<"Enter Number:";
  std::cin>>number;
  int sum=0;
  do
  {
    if(number>0)
    {
      sum+=number%10;
    }    
  } while (number=number/10);
  std::cout<<"The sum of digits is:"<<sum;
  return 0;
}
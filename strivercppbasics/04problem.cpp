#include<bits/stdc++.h>
int main(){
  int N;
  std::cout<<"Enter N:";
  std::cin>>N;
  int sum=0;
  for(int i=0;i<=N;i++)
  {
    sum+=i;
  }
  std::cout<<"The sum of N numbers is:"<<sum;
}
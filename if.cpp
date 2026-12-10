#include<iostream>
int main()
{
    int age;
    std::cout<<"Enter Age:";
    std::cin>>age;
    if(age>=18)
    {
      std::cout<<"Welcome to the bar";
    }
    else if (age>13&&age<18)
    {
      std::cout<<"You are teenager";
    }
    else
    {
      std::cout<<"you are not eligible for the bar";
    }
    return 0;
}
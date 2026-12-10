#include<iostream>
void countNum(int number);
int main()
{
    countNum(20);

}
void countNum(int number)
{
    if (number>0)
    {
      std::cout<<"You counted a number!\n";
    countNum(number-1); 
    }
}
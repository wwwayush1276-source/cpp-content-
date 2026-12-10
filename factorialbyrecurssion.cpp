#include <iostream>
int factorial(int num);
int main()
{
   int factorialValue=factorial(3);
    std::cout << factorialValue;
}
int factorial(int num)
{
    if (num > 1)
    {
        return num * factorial(num - 1);
    }
    else
    {
        return 1;
    }
}
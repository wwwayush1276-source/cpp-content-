#include<iostream>
double getTotal(double prices[],int element);
int main()
{
    double prices[]={12.00,13.00,15.03,45.06,47.087};
    int element=sizeof(prices)/prices[0];
    double sum = getTotal(prices,element);
    std::cout << sum ;
    return 0;
}
double getTotal(double prices[],int element)
{
   double sum=0;
    for(int i=0;i<element;i++)
    {
        sum += prices[i];
    }
    return sum;
}
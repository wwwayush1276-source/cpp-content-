// program to find and print thypotenuse
#include<iostream>
#include<cmath>
int main()
{
    double x;
    double y;
    double z;
    double h;
    std::cout<<"Enter S1:";
    std::cin>>x;
    std::cout<<"Enter S2:";
    std::cin>>y;
    z=pow(x,2)+pow(y,2);
    h=sqrt(z);
    std::cout<<"Hypotensue:"<<h;
}
#include<iostream>
double CalArea(double length);
double CalVolume(double length);
int main()
{
    double length=6.0;
    double Area=CalArea(length);
    std::cout<<Area<<'\n';
    double Volume=CalVolume(length);
    std::cout<<Volume<<'\n';
    return 0;
}
double CalArea(double length)
{
    return length*length;
}
double CalVolume(double length)
{
    return length*length*length;
}
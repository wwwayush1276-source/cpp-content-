// Temprature convertor//
#include<iostream>
int main()
{
    float T;
    char unit;
    std::cout<<"Enter Temprature:";
    std::cin>>T;

    std::cout<<"Enter unit:";
    std::cin>>unit;
    if(unit=='C'|| unit=='c')
    {
        T=(T*1.8+32);
        std::cout<<"Temprature in faharneit:"<<T<<'\n';
    }
    else if(unit=='F'||unit=='f')
    {
        T=(T-32)/1.8;
        std::cout<<"Temprature in celsius:"<<T<<'\n';
    }
    else
    {
        std::cout<<"Enter some valid value or unit"<<'\n';
    }
return 0;
}
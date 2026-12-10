/*
// AND operator //
#include<iostream>
int main()
{
    int temprature;
    std::cout<<"Enter Temprature:";
    std::cin>>temprature;
    if(temprature>0 && temprature<30)
    {
        std::cout<<"Temprature is good"<<'\n';
    }
    else
{
    std::cout<<"Temprature is not good";
}
return 0;
}
*/
/*
// OR operator //
#include<iostream>
int main()
{
    int temprature;
    std::cout<<"Enter Temprature:";
    std::cin>>temprature;
    if(temprature>50 || temprature<30)
    {
        std::cout<<"Temprature is good"<<'\n';
    }
    else
{
    std::cout<<"Temprature is not good";
}
return 0;
}
*/
// NOT operator //
#include<iostream>
int main()
{
    int temprature;
    std::cout<<"Enter Temprature:";
    std::cin>>temprature;
    if(!(temprature>50 || temprature<30))
    {
        std::cout<<"Temprature is good"<<'\n';
    }
    else
{
    std::cout<<"Temprature is not good";
}
return 0;
}
#include<iostream>
#include<ctime>
int main()
{
    std::cout<<"********RANDOM NUMBER GENERATOR********"<<'\n';
    srand(time(0));
    int num= rand()%10;
    std::cout<<num<<'\n';
    std::cout<<"****************************************";
    return 0;
}
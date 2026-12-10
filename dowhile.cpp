#include<iostream>
int main()
{
    int Num;
    do
    {
        std::cout<<"Enter a positive Num:";
        std::cin>>Num;
    } 
    while (Num<0);
    std::cout << "The num is"<<Num ; 
    return 0;  
}
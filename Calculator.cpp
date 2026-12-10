#include<iostream>
#include<cmath>
int main()
{
    std::cout<<"***********************CALCULATOR**************************"<<'\n';
    char op;
    double Num1;
    double Num2;
    double Result;
    std::cout<<"Enter Num1:";
    std::cin>>Num1;
    std::cout<<"Enter Num2:";
    std::cin>>Num2;
    std::cout<<"Enter operator";
    std::cin>>op;
    switch(op)
    {
        case '+':
        Result=Num1+Num2;
        std::cout<<"Result"<<Result <<'\n';
        break;
        case '-':
        Result=Num1-Num2;
        std::cout<<"Result"<<Result <<'\n';
        break;
        case '*':
        Result=Num1*Num2;
        std::cout<<"Result"<<Result <<'\n';
        break;
        case '/':
        Result=Num1/Num2;
        std::cout<<"Result"<<Result <<'\n';
        break;
        default:
        std::cout<<"invalid operator";
    }
     std::cout<<"*************************************************";
}
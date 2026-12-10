/*#include<iostream>
int main()
{
    int marks;
    std::cout<<"Enter Marks:";
    std::cin >> marks;
    marks>60? std::cout<<"You Pass":std::cout<<"You Fail";
}
*/

#include<iostream>
int main()
{
    int Number;
    std::cout<<"Enter Number:";
    std::cin>>Number;
    Number %2 ==1 ? std::cout<<"odd": std::cout<<"even";
}
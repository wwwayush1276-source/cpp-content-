#include<iostream>
int main()
{
    int size;
    int *pNum=NULL;
    std::cout<<"Enter number of integers:\n";
    std::cin>>size;
    pNum= new int[size];
    std::cout<<"Enter Number:\n";
    for (int i = 0; i < size; i++)
    {
        std::cin>>pNum[i];
    }
    for (int i = 0; i < size; i++)
    {
        std::cout<<pNum[i]<<" ";
    }
    
    delete[] pNum;
    return 0;
}
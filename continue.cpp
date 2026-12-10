/*
#include<iostream>
int main()
{
    for(int i=0;i<20;i++)
    {
        if(i==13)
        {
            continue;
        }
        std::cout<<i<<' ';
    }
}
*/
/*
#include<iostream>
int main()
{
    for(int i=0;i<20;i++)
    {
        if(i%2==0)
        {
            continue;
        }
        std::cout<<i<<' ';
    }
} 
*/ 
//This program prints nothing because we apllied such a condition that hates each other and cancels out each other
#include<iostream>
int main()
{
    for(int i=0;i<20;i+=2)
    {
        if(i%2==0)
        {
            continue;
        }
        std::cout<<i<<' ';
    }
} 
      
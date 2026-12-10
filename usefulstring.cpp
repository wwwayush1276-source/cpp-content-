/* 
#include<iostream>
int main()
{
    std::string name ;
    std::cout<<"Enter name:";
    std::getline(std::cin,name);
    if(name.length()>12)
    {
        std::cout<<"The name should be less than 12 characters";
    }
    else
    {
        std::cout<<"Welcome "<<name;
    }
    return 0;
}
*/
/*
#include<iostream>
int main()
{
    std::string name ;
    std::cout<<"Enter name:";
    std::getline(std::cin,name);
    if(name.empty())
    {
        std::cout<<"Enter a name"<<'\n';
    }
    else
    {
        std::cout<<"Welcome "<<name<<'\n';
    }
    return 0;
}
*/
/*
#include<iostream>
int main()
{
    std::string name ;
    std::cout<<"Enter name:";
    std::getline(std::cin,name);
    name.clear();
    std::cout<<"Hello"<<name<<'\n';
    return 0;
}
*/
/*
#include<iostream>
int main()
{
    std::string name ;
    std::cout<<"Enter name:";
    std::getline(std::cin,name);
    std::cout<<name<<'\n';
    name.append(" Hiii! ");
    std::cout<<name<<'\n';
    return 0;
}
*/
/*
#include<iostream>
int main()
{
    std::string name ;
    std::cout<<"Enter name:";
    std::getline(std::cin,name);
    std::cout<<name.at(2);
}
*/
/*
#include<iostream>
int main()
{
    std::string name ;
    std::cout<<"Enter name:";
    std::getline(std::cin,name);
    name.insert(3,"$");
    std::cout<<name<<'\n';
}
*/
/*
#include<iostream>
int main()
{
    std::string name ;
    std::cout<<"Enter name:";
    std::getline(std::cin,name);
    std::cout<<name.find('A');
}
*/
/*
#include<iostream>
int main()
{
    std::string name ;
    std::cout<<"Enter name:";
    std::getline(std::cin,name);
    std::cout<<name.erase(0,8);
}
*/            
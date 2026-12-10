// used to declare multiple values to a string having same name
#include<iostream>
#include<string>
void WashClothes();
void WashClothes(std::string cloth1);
void WashClothes(std::string cloth1,std::string cloth2);
void WashClothes(std::string cloth1,std::string cloth2 ,std::string cloth3);
void WashClothes(std::string cloth1,std::string cloth2,std::string cloth3,std::string cloth4);
int main()
{
    WashClothes();
     WashClothes("shirt");
     WashClothes("shirt","pant");
     WashClothes("shirt","pant","touser");
     WashClothes("shirt","pant","touser","blazer");
     return 0;
}
void WashClothes()
{ 
    std::cout<<"*************DAY1*****************\n";
    std::cout<<"No clothes are given to wash\n";

}
void WashClothes(std::string cloth1)
{
    std::cout<<"*************DAY2*****************\n";
    std::cout<<"Here is your washed "<< cloth1 <<'\n';
}
void WashClothes(std::string cloth1,std::string cloth2)
{
    std::cout<<"*************DAY3*****************\n";
    std::cout<<"Here is your washed "<<cloth1<<'\n';
    std::cout<<"Here is your washed "<<cloth2<<'\n';
}
void WashClothes(std::string cloth1,std::string cloth2 ,std::string cloth3)
{
    std::cout<<"*************DAY4*****************\n";
    std::cout<<"Here is your washed "<<cloth1<<'\n';
    std::cout<<"Here is your washed "<<cloth2<<'\n';
    std::cout<<"Here is your washed "<<cloth3<<'\n';
}
void WashClothes(std::string cloth1,std::string cloth2,std::string cloth3,std::string cloth4)
{
    std::cout<<"*************DAY5*****************\n";
    std::cout<<"Here is your washed "<<cloth1<<'\n';
    std::cout<<"Here is your washed "<<cloth2<<'\n';
    std::cout<<"Here is your washed "<<cloth3<<'\n';
    std::cout<<"Here is your washed "<<cloth4<<'\n';
}
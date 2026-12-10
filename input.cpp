/*
#include<iostream>
int main()
{
    int age;
    std::string FatherName;
    std::string MotherName;
    std::string name;
    std::cout <<"What is your name:";
    std ::cin>>name;
    std::cout <<"What is Father's your name:";
    std::cin>>FatherName;
    std::cout <<"What is Mother's your name:";
    std ::cin>>MotherName;
    std::cout <<"What is your age:";
    std::cin>>age;
    std ::cout<< "Hello "<<name<<std::endl;
    std ::cout<< "Your father's Name is "<<FatherName<<std::endl;
    std ::cout<< "Your Mother's Name is "<<MotherName<<std::endl;
    std ::cout<< "Your age is "<<age<<std::endl;
    return 0;
}
 */
//To use space while entering the information//
#include<iostream>
int main()
{
    int age;
    std::string FatherName;
    std::string MotherName;
    std::string name;
    std::cout <<"What is your name:";
    std ::getline(std::cin,name);
    std::cout <<"What is Father's your name:";
    std ::getline(std::cin,FatherName);
    std::cout <<"What is Mother's your name:";
    std ::getline(std::cin,MotherName);
    std::cout <<"What is your age:";
    std::cin>>age;
    std ::cout<< "Hello "<<name<<std::endl;
    std ::cout<< "Your father's Name is "<<FatherName<<std::endl;
    std ::cout<< "Your Mother's Name is "<<MotherName<<std::endl;
    std ::cout<< "Your age is "<<age<<std::endl;
    return 0;
}    
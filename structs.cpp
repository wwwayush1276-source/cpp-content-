#include<iostream>
struct student
{
    std::string name;
    double gpa;
    int age;
};
int main()
{
    student student1;
    student1.name="Ayush";
    student1.gpa=9.3;
    student1.age=18;
    std::cout<<student1.name<<"\n";
    std::cout<<student1.gpa<<"\n"; 
    std::cout<<student1.age<<"\n";
    student student2;
    student2.name="Rahul";
    student2.gpa=8.3;
    student2.age=19;
    std::cout<<student2.name<<"\n";
    std::cout<<student2.gpa<<"\n"; 
    std::cout<<student2.age<<"\n";
    student student3;
    student3.name="Abhishek";
    student3.gpa=9.1;
    student3.age=17;
    std::cout<<student3.name<<"\n";
    std::cout<<student3.gpa<<"\n"; 
    std::cout<<student3.age<<"\n";
}
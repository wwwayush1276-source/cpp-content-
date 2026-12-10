#include <iostream>
class Student
{
    public:
    std::string name;
    int age;
    double cgpa;
    Student(std::string name , int age, double cgpa)
    {
        this->name = name;//If name=x age=y and cgpa=z int this case then we don't have to use this->operator
       this->age = age;
       this->cgpa =cgpa;
    }
};
int main()
{
    Student Student1("Ayush", 18, 9.3);
    std::cout << Student1.name << "\n";
    std::cout << Student1.age << "\n";
    std::cout << Student1.cgpa << "\n";
}
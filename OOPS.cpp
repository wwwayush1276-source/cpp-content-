/*
#include <iostream>
class Human
{
public:
    std::string Name="Ayush Mishra";       // These are characterstic of the object(attributes)
    std::string occupation="Engineer"; // These are characterstic of the object(attributes)
    int age=23;                // These are characterstic of the object(attributes)
    void eat()
    {
        std::cout << "This person is eating\n"; // These are the functions that can be performed by an object(methods)
    }
    void walk()
    {
        std::cout << "This person is walking \n"; // These are the functions that can be performed by an object(methods)
    }
    void sleep()
    {
        std::cout << "This person is sleeping\n"; // These are the functions that can be performed by an object(methods)
    }
};
int main()
{
    Human human1;
    Human human2;
    Human human3;
    human1.Name = "Ayush Mishra";
    human1.occupation = "student";
    human1.age = 18;
    std::cout << human1.Name << "\n";
    std::cout << human1.occupation << "\n";
    std::cout << human1.age << "\n";
    human1.eat();
    human1.walk();
    human1.sleep();
    human2.Name = "Abraham";
    human2.occupation = "scientist";
    human2.age = 54;
    std::cout << human2.Name << "\n";
    std::cout << human2.occupation << "\n";
    std::cout << human2.age << "\n";
    human2.eat();
    human2.walk();
    human2.sleep();
    human3.Name = "Newton";
    human3.occupation = "scientist";
    human3.age = 45;
    std::cout << human3.Name << "\n";
    std::cout << human3.occupation << "\n";
    std::cout << human3.age << "\n";
    human3.eat();
    human3.walk();
    human3.sleep();
}*/
// When we are assigning all the information at the time of class declaration
#include <iostream>
class Human
{
public:
    std::string Name="Ayush Mishra";       // These are characterstic of the object(attributes) (assigned before)
    std::string occupation="Engineer"; // These are characterstic of the object(attributes)
    int age=23;                // These are characterstic of the object(attributes)
    void eat()
    {
        std::cout << "This person is eating\n"; // These are the functions that can be performed by an object(methods)
    }
    void walk()
    {
        std::cout << "This person is walking \n"; // These are the functions that can be performed by an object(methods)
    }
    void sleep()
    {
        std::cout << "This person is sleeping\n"; // These are the functions that can be performed by an object(methods)
    }
};
int main()
{
    Human human1;
    Human human2;
    Human human3;
    std::cout << human1.Name << "\n";
    std::cout << human1.occupation << "\n";
    std::cout << human1.age << "\n";
    human1.eat();
    human1.walk();
    human1.sleep();
    std::cout << human2.Name << "\n";
    std::cout << human2.occupation << "\n";
    std::cout << human2.age << "\n";
    human2.eat();
    human2.walk();
    human2.sleep();
    std::cout << human3.Name << "\n";
    std::cout << human3.occupation << "\n";
    std::cout << human3.age << "\n";
    human3.eat();
    human3.walk();
    human3.sleep();
}

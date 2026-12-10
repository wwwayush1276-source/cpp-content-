// Name of the programmer:Ayush Mishra//
//int//
/*
#include<iostream>
int main()
{
    int age=18;
    std::cout << age;
    return 0;
}
*/
// double //
/*
#include<iostream>
int main()
{
    double cgpa=9.3;
    std::cout<<cgpa;
}
*/    
//char//
/*
#include<iostream>
int main()
{
    char ch='A';
    std::cout <<ch;
    return 0;
}
*/
//boolean//
/*
#include<iostream>
int main()
{
    bool x=false;
    std::cout<<x;
    return 0;
}
*/
//string//
/*
#include<iostream>
int main()
{
    std::string name= " Ayush";
    std::string place=" Shahjahanpur";
    std::string fatherName=" Kamal Mishra";
    std::cout<<"Hi!" << name << '\n';
    std::cout<<"You live in" << place << '\n';
    std::cout<<"You are son of" << fatherName << '\n';
}      
*/
//const keyword//
/*
#include<iostream>
int main()
{
    const double PI=3.14;
    double radius=10.0;
    double circumference=2*PI*radius;
    std::cout<<circumference<<"cm";
}
*/
//Namespaces//
/*
#include<iostream>
namespace first
{
    int x=1;
}
namespace second
{
    int x=2;

}
int main()
{
    int x=0;
    std::cout<<second::x;

}
*/

// method 2//
/*
#include<iostream>
namespace first
{
    int x=2;

}
namespace second
{
    int x=5;
}
int main()
{
    using namespace second;
    std::cout<<x;  
}
*/    
//using namespace std//
/*
#include<iostream>
int main()
{
    using namespace std;
    string name="Ayush";
    cout<<name;
}
*/
//using std::cout//
/*
#include<iostream>
int main()
{
    using std::cout;
    using std::string;
    string name="Ayush Mishra";
    cout<<name;
}
*/   

//typeef//
/*
#include<iostream>
#include<vector>
typedef std::string text_t;
typedef int number_t;
int main()
{
    text_t firstName="Ayush";
    number_t age=18;
    std::cout<<firstName<<'\n';
    std::cout<<age;

}
*/
//using text_t //
/*
#include<iostream>
#include<vector>
using text_t=std::string;
using age_t=int;
int main() 
{
    text_t name="Ayush";
    age_t age=18;
    std::cout<<name<<'\n';
    std::cout<<age;
    return 0;
}
*/       
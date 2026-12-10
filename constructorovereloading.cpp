#include<iostream>
class Pizza{
    public:
    std::string topping1;
    std::string topping2; // if we want to a pizza which has no topping declare an constructor with nothing
    Pizza(std::string topping1){
        this->topping1=topping1;
    }
    Pizza(std::string topping1,std::string topping2){
        this->topping1=topping1;
        this->topping2=topping2;
    }
};
int main()
{
    Pizza Pizza1("mushroom");
    Pizza Pizza2("peperoni","pepper");
    std::cout<<Pizza2.topping1<<"\n";
    std::cout<<Pizza2.topping2<<"\n";
    return 0;

}
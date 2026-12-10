/*
//Pass by value
#include <iostream>
struct Pizza
{
    std::string orderNum;
    std::string topping;
    int numPizza;
    std::string CustomerName;
};
void pizzaOrders(Pizza pizza);
int main()
{
    Pizza pizza1;
    Pizza pizza2;
    Pizza pizza3;
    pizza1.orderNum = "OrderNumber:1";
    pizza1.CustomerName = "Ayush Mishra";
    pizza1.topping = "Mushroom";
    pizza1.numPizza = 3;
    pizza2.orderNum = "OrderNumber:2";
    pizza2.CustomerName = "Jatin";
    pizza2.topping = "Paneer";
    pizza2.numPizza = 8;
    pizza3.orderNum = "OrderNumber:3";
    pizza3.CustomerName = "Nitesh";
    pizza3.topping = "Corn";
    pizza3.numPizza = 2;
    pizzaOrders(pizza1);
    pizzaOrders(pizza2);
    pizzaOrders(pizza3);
}
void pizzaOrders(Pizza pizza)
{
    std::cout << pizza.orderNum << "\n";
    std::cout << pizza.CustomerName << "\n";
    std::cout << pizza.topping << "\n";
    std::cout << pizza.numPizza << "\n";
}
*/

// Pass by an argument
/*
#include <iostream>
struct Pizza
{
    std::string orderNum;
    std::string topping;
    int numPizza;
    std::string CustomerName;
};
void pizzaOrders(Pizza pizza); // If using & before pizza we are getting same address for car1 in both functions
int main()
{
    Pizza pizza1;
    Pizza pizza2;
    Pizza pizza3;
    pizza1.orderNum = "OrderNumber:1";
    pizza1.CustomerName = "Ayush Mishra";
    pizza1.topping = "Mushroom";
    pizza1.numPizza = 3;
    pizza2.orderNum = "OrderNumber:2";
    pizza2.CustomerName = "Jatin";
    pizza2.topping = "Paneer";
    pizza2.numPizza = 8;
    pizza3.orderNum = "OrderNumber:3";
    pizza3.CustomerName = "Nitesh";
    pizza3.topping = "Corn";
    pizza3.numPizza = 2;
    std::cout << &pizza1 << "\n";
    pizzaOrders(pizza1);
    pizzaOrders(pizza2);
    pizzaOrders(pizza3);
}
void pizzaOrders(Pizza pizza)
{
    std::cout << &pizza << "\n";
    std::cout << pizza.orderNum << "\n";
    std::cout << pizza.CustomerName << "\n";
    std::cout << pizza.topping << "\n";
    std::cout << pizza.numPizza << "\n";
}
*/
// When we want to add some new features
#include <iostream>
struct Pizza
{
    std::string orderNum;
    std::string topping;
    int numPizza;
    std::string CustomerName;
};
void pizzaOrders(Pizza pizza);
void changeTopping(Pizza &pizza,std::string topping);//If & operator is not used then the changeTopping function will not work

int main()
{
    Pizza pizza1;
    Pizza pizza2;
    Pizza pizza3;
    pizza1.orderNum = "OrderNumber:1";
    pizza1.CustomerName = "Ayush Mishra";
    pizza1.topping = "Mushroom";
    pizza1.numPizza = 3;
    pizza2.orderNum = "OrderNumber:2";
    pizza2.CustomerName = "Jatin";
    pizza2.topping = "Paneer";
    pizza2.numPizza = 8;
    pizza3.orderNum = "OrderNumber:3";
    pizza3.CustomerName = "Nitesh";
    pizza3.topping = "Corn";
    pizza3.numPizza = 2;
    changeTopping(pizza1,"Tomato");
    pizzaOrders(pizza1);
    pizzaOrders(pizza2);
    pizzaOrders(pizza3);
    
}
void pizzaOrders(Pizza pizza)
{
    std::cout << pizza.orderNum << "\n";
    std::cout << pizza.CustomerName << "\n";
    std::cout << pizza.topping << "\n";
    std::cout << pizza.numPizza << "\n";
}
void changeTopping(Pizza &pizza,std::string topping)
{
    pizza.topping = topping;

}
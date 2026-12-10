#include <iostream>
int main()
{
    std::string favoriteFood[] = {"Pizza", "Pasta", "Burger", "Chole Bhature", "Dal Chawal"};
    for (std::string Food : favoriteFood)
    {
        std::cout << Food << "\n";
    }
    return 0;
}
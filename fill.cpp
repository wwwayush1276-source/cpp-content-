#include <iostream>
int main()
{
    const int size = 3;
    std::string favoritePlace[size];
    fill(favoritePlace , favoritePlace + (size / 3), "switzerland");
    fill(favoritePlace + (size / 3), favoritePlace + (size / 3) * 2, "germany");
    fill(favoritePlace + (size / 3) * 2, favoritePlace + (size) , "bali");

    for (std::string favoritePlaces : favoritePlace)
    {
        std::cout << favoritePlaces << " ";
    }
    return 0;
}
/*
#include <iostream>
int main()
{
    int size=0;
    std::string games[100];
    std::cout << "Enter size:";
    std::cin>>size;
    std::cin.ignore();
    for (int i = 1; i < size; i++)
    {
        std::cout << "Enter games name:" << '\n';
        getline(std::cin, games[i]);
    }
    for (int i = 1; i < size; i++)
    {
        std::cout << "Your favorite games are" << '\n';
        std::cout << games[i] << '\n';
    }
    return 0;
}
    */

#include <iostream>
int main()
{
    std::string temp;
    std::string games[5];
    int size = sizeof(games) / sizeof(games[0]);
    for (int i = 0; i < size-1; i++)
    {
        std::cout << "Enter your favorite games or q to quit:";
        getline(std::cin, temp);
        if (temp == "q")
        {
            break;
        }
        else
        {
             games[i]=temp;
            
        }
    }
    for (int i = 0; !games[i].empty(); i++)
    {
        std::cout << "Your Favorite games are #" << i + 1 << '\n';
        std::cout << games[i] << '\n';
    }
}

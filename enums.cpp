#include <iostream> // By help of these we can pass an array inside the switch statement
enum Day
{
    monday,
    tuesday,
    wednesday,
    thursday,
    friday,
    saturday,
    sunday
};
int main()
{
    Day today = tuesday;
    switch (today)
    {
    case monday:
        std::cout << "Today is monday";
        break;
    case tuesday:
        std::cout << "Today is tuesday";
        break;
    case wednesday:
        std::cout << "Today is wednesday";
        break;
    case thursday:
        std::cout << "Today is thursday";
        break;
    case friday:
        std::cout << "Today is friday";
        break;
    case saturday:
        std::cout << "Today is saturday";
        break;
    case sunday:
        std::cout << "Today is sunday";
        break;
    }
}
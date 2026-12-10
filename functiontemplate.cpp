/*
#include <iostream>
template <typename T>
T max(T x, T y)
{
    return (x > y) ? x : y;
}
int main()
{
    std::cout << max(1.2,7.5) << "\n";
    return 0;
}
 */
// When x and y are of different data type
#include <iostream>
template <typename T,typename U>
auto max(T x, U y)
{
    return (x > y) ? x : y;
}
int main()
{
    std::cout << max(1.2,7) << "\n";
    return 0;
}

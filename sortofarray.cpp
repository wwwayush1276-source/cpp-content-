#include <iostream>
void swapNumbers(int num[], int size);
int main()
{
    int num[] = {10, 2, 4, 6, 8, 3, 9, 5, 1, 7};
    int size = sizeof(num) / sizeof(num[0]);
    swapNumbers(num, size);
    for (int elements : num)
    {
        std::cout << elements << " ";
    }
    return 0;
}
void swapNumbers(int num[], int size)
{
    int number;
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++) 
        {
            if (num[j + 1]<num[j])
            {
                number = num[j + 1];
                num[j + 1] = num[j];
                num[j] = number;
            }
        }
    }
}
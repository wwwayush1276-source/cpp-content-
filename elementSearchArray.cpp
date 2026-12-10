#include <iostream>
int searchArray(int array[], int size, int element);
int main()
{
    int num[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = sizeof(num)/ sizeof(num[0]);
    int index;
    int myNum;
    std::cout << "Enter element to search for:";
    std::cin >> myNum;
     index = searchArray(num,size,myNum);
    if(index != -1)
    {
        std::cout<<myNum<<" is present at index "<<index;
    }
    else
    {
        std::cout<<myNum<<" is not present in the array";
    }
}
int searchArray(int array[], int size, int element)
{
    for (int i = 0; i < size; i++)
    {
        if (array[i] == element)
        {
            return i;
        }
        
    }
    return -1;
}
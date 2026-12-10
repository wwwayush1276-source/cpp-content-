#include<iostream>
#include<string>
using namespace std;
int main()
{
    int numbers[5];
    int size=sizeof(numbers)/sizeof(numbers[0]);
     for(int i=0;i<size;i++)
     {
        numbers[i];
        int* ptr =numbers;
        cout<<(ptr+i)<<"\n";
     }
     return 0;
    
}
#include<iostream>
#include<ctime>
int main()
{
    int num;
    int guess;
    int tries=0;
    std::cout<<"********RANDOM NUMBER GUESS GAME********"<<'\n';
    srand(time(NULL));
    num= rand()%100+1;
    
    do
    {
        std::cout<<"Guess the Num:"<<'\n';
        std::cin>>guess;
        tries++ ;
        if(guess>num)
        {
            std::cout<<"TOO HIGH!'\n";
        }
         else if(guess<num)
        {
            std::cout<<"TOO LOW!'\n";
        }
        else
        {
            std::cout<<"You guessed it right! in "<<tries<<" tries"<<'\n';
        }
    } while (num!=guess);
    
    
    
    std::cout<<"****************************************";
    return 0;
}
#include <iostream>
#include <ctime>
char userChoice();
char computerChoice();
void showChoice(char choice);
void showWinner(char player , char computer);
int main()
{
    char player;
    char computer;
    player=userChoice();
    std::cout << "Enter your choice\n";
    showChoice(player);
    computer=computerChoice();
    std::cout<<"Computer's choice\n";
    showChoice(computer);
    showWinner(player,computer);
}
char userChoice()
{
    char player;
    std::cout << "ROCK PAPER SCISSORS GAME\n";
    std::cout << "CHOOSE ONE OF THE FOLLOWING\n";
    do
    {

        std::cout << "r for rock\n";
        std::cout << "p for paper\n";
        std::cout << "s for scissors\n";
        std::cin >> player;
        std::cout << player << "\n";
    } while (player != 'r' && player != 'p' && player != 's');
    return player;
}
char computerChoice()
{
    srand(time(0));
    int num = rand() % 3 + 1;
    switch (num)
    {
    case 1:
        return 'r';
        break;
    case 2:
        return 's';
    case 3:
        return 'p';
    }
}
void showChoice(char choice)
{
    switch (choice)
    {
    case 'r':
        std::cout << "ROCK\n";
        break;
    case 'p':
        std::cout << "PAPER\n";
        break;
    case 's':
        std::cout << "SCISSOR\n";
        break;

    default:
        std::cout << "Enter a valid choice\n";
        break;
    }
}
void showWinner(char player,char computer)
{
    switch (player)
    {
    case 'r':
    if (computer =='r')
    {
        std::cout<<"It's a tie!";
    }
    else if (computer =='p')
    {
        std::cout<<"You lost!";
    }
    else if (computer =='s')
    {
        std::cout<<"You won!";
    }
        break;
        case 'p':
    if (computer =='p')
    {
        std::cout<<"It's a tie!";
    }
    else if (computer =='s')
    {
        std::cout<<"You lost!";
    }
    else if (computer =='r')
    {
        std::cout<<"You won!";
    }
        break;
        case 's':
    if (computer =='s')
    {
        std::cout<<"It's a tie!";
    }
    else if (computer =='r')
    {
        std::cout<<"You lost!";
    }
    else if (computer =='p')
    {
        std::cout<<"You won!";
    }
        break;
    }
}
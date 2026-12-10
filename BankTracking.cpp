#include <iostream>
void showBalance(double balance);
double deposit();
double withdraw(double balance);
int main()
{
    int choice = 0;
    double balance = 11220;
    do
    {
        std::cout << "WELCOME TO THE SIMPLE BANK\n";
        std::cout << "\n";
        std::cout << "\n";
        std::cout << "1.Show Balance\n";
        std::cout << "2.Deposit Money\n";
        std::cout << "3.Withdraw Money\n";
        std::cout << "4.Exit\n";
        std::cout << "Enter Your Choice:";
        std::cin >> choice;
        std::cin.clear();
        fflush(stdin);
        switch (choice)
        {
        case 1:
            showBalance(balance);
            break;
        case 2:
            balance += deposit();
            showBalance(balance);
            break;
        case 3:
            balance -= withdraw(balance);
            showBalance(balance);
            break;
        case 4:
            std::cout << "Thanks for visiting";
            std::cout << balance << '\n';
            break;
        default:
            std::cout << "Invalid choice!";
            break;
        }

    } while (choice != 4);
}
void showBalance(double balance)
{
    std::cout << "Your balance is $ " << balance << '\n';
}
double deposit()
{
    double amount = 0;
    std::cout << "Enter amount to be deposited:\n";
    std::cin >> amount;
    std::cout << "Your final amount is: " << amount << "\n";
    if (amount > 0)
    {
        return amount;
    }
    else if (amount < 0)
    {
        std::cout << "That's not a valid amount\n";
        return 0;
    }
    else
    {
        std::cout << "This is not a valid amount ";
        return 0;
    }
}
double withdraw(double balance)
{
    double amount = 0;
    std::cout << "Enter amount you want to withdraw:";
    std::cin >> amount;
    if (amount > balance)
    {
        std::cout << "insufficient balance!\n";
        return 0;
    }
    else if (amount < 0)
    {
        std::cout << "That's not a valid amount\n";
        return 0;
    }
    else
    {
        return amount;
    }
}
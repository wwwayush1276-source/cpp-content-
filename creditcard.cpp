#include<iostream>
#include<string>
int getDigits(const int cardNumber);
int oddSum(std::string cardNumber);
int evenSum(std::string cardNumber);
int main()
{
    std::string cardNumber;
    int result;
    std::cout<<"Enter your card number:";
    std::cin>>cardNumber;
    result=oddSum(cardNumber) + evenSum(cardNumber);
    if (result%10==0){
        std::cout<<cardNumber<<"is a valid card";
    }
    else{
        std::cout<<"Card is invalid";
    }
    return 0;
    
}
int getDigits(const int number)
{
    return number%10 + (number/10)%10;
}
int oddSum(const std::string cardNumber)
{
    int sum=0;
for(int i=cardNumber.size()-1;i>=0;i-=2)
{
    sum += (cardNumber[i]-'0');

}
return sum;

}
int evenSum(const std::string cardNumber)
{
    int sum=0;
    for(int i=(cardNumber.size())-2; i>=0;i-=2)
{
    sum += getDigits((cardNumber[i]-'0')*2);

}
return sum;
}
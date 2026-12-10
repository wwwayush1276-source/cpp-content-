#include<iostream>
#include<string>
#include<cctype>
int main()
{
    char choice;
    int score=0;
    std::cout<<"******************QUIZ GAME************************************"<<'\n';
    std::cout<<"******************************************************"<<'\n';

    std::string questions[] = {"1.What is the capital of india ",
                               "2.What is the capital the of japan",
                               "3.What is the capital of china",
                               "4.When india became an independent country",};
    std::cout<<"******************QUIZ GAME************************************"<<'\n';
    int size=sizeof(questions)/sizeof(questions[0]);

    std::string options[][4] ={{"A.Delhi","B.Bombay","C.Shillong","D.Lucknow"},
                           {"A.Tokyo","B.London","C.Hyderabad","D.California"},
                           {"A.Washington DC","B.Bali","C.Beijing","D.Moscow"},
                           {"A.1917","B.1976","C.1965","D.1947"}};
    char AnswerKey[]={'A','A','C','D'};                       
    std::cout<<"******************QUIZ GAME************************************"<<'\n';                       
    for(int i=0;i<size;i++)
    {
        std::cout<<questions[i]<<"\n";
        for(int j=0;j<4;j++)
        {
            std::cout<<options[i][j]<<"\n";
        }
        std::cout<<"Enter your choice:"<<'\n';
    std::cin>>choice;
    choice=toupper(choice);
    if(choice == AnswerKey[i])
    {
        std::cout<<"Your answer is correct!\n";
        score++ ;
    }
    else
    {
        std::cout<<"Wrong Answer!\n";
    }
    }
    std::cout<<"Your percentage is:"<<(score/(double)size)*100<<"%\n";
    return 0;
}
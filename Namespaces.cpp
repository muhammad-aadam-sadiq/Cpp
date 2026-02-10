#include<iostream>

namespace one
{
    void function()
    {
        std::cout<<"Namespace One";
    }
}

namespace nestedone
{
    void functionone()
    {
        std::cout<<"\nOut of Nest!";
    }

    namespace nestedtwo
    {
        void functiontwo()
        {
            std::cout<<"\nIn the Nest!";
        }
    }
}

namespace two
{
    void function()
    {
        std::cout<<"\nNamespace Two!";
    }
}

namespace classname
{
    class aadam;
}

class classname::aadam
{
    public:
    void intro()
    {
        std::cout<<"\nMy Name is Muhammad Aadam Sadiq. I am 19 years old. I am a Muslim Pakistani Engineering Student.";
    }
    void display();
};

void classname::aadam::display()
{
    std::cout<<"\nThis is Tough!";
}

using namespace one;
using namespace nestedone;
using namespace nestedone :: nestedtwo;

int main()
{
    one::function();
    functionone();
    functiontwo();
    two::function();

    classname::aadam obj;

    obj.intro();
    obj.display();

    return 0;
}
#include<iostream>

class outside
{
    public:
    outside()
    {
        std::cout<<"Outside";
    }

    class inside
    {
        public:
        inside()
        {
            std::cout<<"\nInside";
        }
    };
};

int main()
{
    outside obj1;
    outside::inside obj2;

    return 0;
}
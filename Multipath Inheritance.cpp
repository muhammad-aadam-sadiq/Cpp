#include<iostream>

class a
{
    public:
    void displaya()
    {
        std::cout<<"\na!";
    }
};

class b : public a
{
    public:
    void displayb()
    {
        std::cout<<"\nb!";
    }
};

class c : public a
{
    public:
    void displayc()
    {
        std::cout<<"\nc!";
    }
};

class d : public b, public c
{
    public:
    void displayd()
    {
        std::cout<<"\nd!";
    }
};

int main()
{
    d obj;

    obj.b::displaya();    
    return 0;
}
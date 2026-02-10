#include<iostream>

class car
{
    public:
    car()
    {
        std::cout<<"\nCar Selected!";
    }
};

class mercedes : public car
{
    public:
    mercedes()
    {
        std::cout<<"\nMercedes Selected!";
    }
};

class bmw : public car
{
    public:
    bmw()
    {
        std::cout<<"\nBMW Selected!";
    }
};

class audi : public car
{
    public:
    audi()
    {
        std::cout<<"\nAudi Selected!";
    }
};

class AMG : public mercedes
{
    public:
    AMG()
    {
        std::cout<<"\nAMG Selected!";
    }
};

class tuned : public AMG
{
    public:
    tuned()
    {
        std::cout<<"\nMercedes AMG Tuned!";
    }
};

int main()
{
    bmw obj1;
    audi obj2;
    tuned obj3;

    return 0;
}
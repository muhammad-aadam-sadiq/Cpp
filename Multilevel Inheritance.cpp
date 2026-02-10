#include<iostream>

class vehicle
{
    public:
    vehicle()
    {
        std::cout<<"In Vehicle";
    }
};

class car: public vehicle
{
    public:
    car()
    {
        std::cout<<"\nIn Car";
    }
};

class sedan: public car
{
    public:
    sedan()
    {
        std::cout<<"\nIn Sedan";
    }
};

int main()
{
    sedan obj;
    
    return 0;
}
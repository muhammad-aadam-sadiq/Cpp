#include<iostream>

class vehicle
{
    public:
    vehicle()
    {
        std::cout<<"\nTransportation Feature Activated!";
    }
};

class land : public vehicle
{
    public:
    land()
    {
        std::cout<<"\nLand Transport Activated!";
    }
};

class sea : public vehicle
{
    public:
    sea()
    {
        std::cout<<"\nSea Transport Activated!";
    }
};

class air : public vehicle
{
    public:
    air()
    {
        std::cout<<"\nAir Transport Activated!";
    }
};

int main()
{
    land obj1;
    sea obj2;
    air obj3;

    return 0;
}
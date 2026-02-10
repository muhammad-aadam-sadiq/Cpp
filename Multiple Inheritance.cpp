#include<iostream>

class vehicle
{
    public:
    vehicle()
    {
        std::cout<<"1. By Air.\n2. By Sea.\n3.By Land.";
    }
};

class air
{
    public:
    air()
    {
        std::cout<<"\nCommercial Airplanes, Private Jets, Air Force, Drones, Helicopters";
    }
};

class sea
{
    public:
    sea()
    {
        std::cout<<"\nBoats, Yachts, Navy, Sumbarine";
    }
};

class land
{
    public:
    land()
    {
        std::cout<<"\nTanks, Cars, Trucks, Motorbikes, Cycle";
    }
};

class decision: public vehicle, public sea, public air, public land
{
    public:
    decision()
    {
        std::cout<<"\nYour Decision?";
    }
};

int main()
{
    decision obj;
    
    return 0;
}
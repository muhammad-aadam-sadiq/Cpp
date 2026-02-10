#include<iostream>
#include<string>
using namespace std;

class person
{
    private:
    int id;
    string name;

    public:
    void setp();
    void displayp();
};

void person::setp()
{
    cout<<"ID = ", cin>>id;
    cout<<'\n';
    cout<<"Enter Name : ", std::getline(std::cin>>ws, name);
}

void person::displayp()
{
    cout<<"ID = "<<id<<'\n'<<"Name = "<<name;
}

class student: public person
{
    private:
    string course;
    int fee;

    public:
    void sets();
    void displays();
};

void student::sets()
{
    setp();
    std::cout<<'\n';
    std::cout<<"Course : ", std::getline(std::cin>>ws, course);
    std::cout<<'\n';
    std::cout<<"Fee : ", std::cin>>fee;
}

void student::displays()
{
    displayp();
    std::cout<<'\n';
    std::cout<<"Course = "<<course<<'\n'<<"Fee : "<<fee<<'\n';
}

int main()
{
    student obj;

    obj.sets();
    obj.displays();
    
    return 0;
}
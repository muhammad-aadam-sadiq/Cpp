#include<iostream>

class IncreDecre
{
    private:
    int a, b;

    public:
    void accept();
    void operator--();
    void operator++();
    void display();
};

void IncreDecre::accept()
{
    std::cout<<"Enter 1st Number : ", std::cin>>a;
    std::cout<<"\nEnter 2nd Number : ", std::cin>>b;
}

void IncreDecre::operator--()
{
    a--;
    b--;
}

void IncreDecre::operator++()
{
    a--;
    b--;
}

void IncreDecre::display()
{
    std::cout<<"\n1st value = "<<a<<"\n2nd Value = "<<b;
}

int main()
{
    IncreDecre obj;

    obj.accept();
    
    --obj;
    
    std::cout<<"\n After Decrementing : ";

    obj.display();
    
    std::cout<<"\n\n After Incrementing : ";
    
    ++obj;
    ++obj;

    obj.display();

    return 0;
}
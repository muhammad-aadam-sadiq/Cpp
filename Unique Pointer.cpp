#include<iostream>
#include<memory>

class myclass
{
    public:
    myclass()
    {
        std::cout<<"\nConstructor Called!";
    }

    ~myclass()
    {
        std::cout<<"\nDestructor Called!";
    }
};

int main()
{
    {
        std::unique_ptr<myclass>Pointer = std::make_unique<myclass>();
        std::unique_ptr<myclass>Pointer2 = std::move(Pointer);
    }

    {
        std::unique_ptr<myclass>Pointer1(new myclass());
    }

    return 0;
}
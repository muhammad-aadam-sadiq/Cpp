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
        std::shared_ptr <myclass> Pointer1 = std::make_shared <myclass> ();

        std::cout<<"\nShared Pointer 1 : "<<Pointer1.use_count();

        std::shared_ptr <myclass> Pointer2 = Pointer1;
    
        std::cout<<"\nShared Pointer 2 : "<<Pointer2.use_count();
    }

    std::cout<<'\n';

    {
        std::shared_ptr <myclass> Pointer1 (new myclass());
    
        std::cout<<"\nShared Pointer 1 : "<<Pointer1.use_count();

        std::shared_ptr <myclass> Pointer2 = Pointer1;

        std::cout<<"\nShared Pointer 2 : "<<Pointer2.use_count();
    }

    return 0;
}
#include<iostream>
#include<memory>

int main()
{
    std::weak_ptr <int> Pointer;
    {
        std::shared_ptr <int> Pointer1 = std::make_shared <int> (25);

        Pointer = Pointer1 ;
    }

    return 0;
}
#include<iostream>

union aadam
{
    int num;
    float num1;
};

int main()
{
    aadam obj;

    std::cout << &obj.num1 << '\n' << &obj.num ;

    return 0;
}
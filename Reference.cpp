#include<iostream>

int a(int& b)
{
    std::cout<<b;
    return 0;
}

int main()
{
   int x = 10 ;
   
    a(x);
}
#include<iostream>

int main()
{
    int x[] = {0, 1, 2, 3, 5, 6, 7, 8, 9};

    int lenght = sizeof(x)/sizeof(x[0]);

    std::cout<<lenght;

    return 0;
}
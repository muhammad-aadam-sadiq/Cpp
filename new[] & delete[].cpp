#include<iostream>

int main()
{
    int n = 5 ;

    int *arr = new int[n];

    for(int i = 0 ; i < 5 ; i++)
    {
        arr[i] = i;
        std::cout<<arr[i];
    }

    delete[] arr;
}
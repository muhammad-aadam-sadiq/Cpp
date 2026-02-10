#include<iostream>

void insertionsort()
{
    int arr[] = {34, 72, 15, 43, 89, 56, 8, 64, 31, 97};

    int n = sizeof(arr)/sizeof(arr[0]);

    for(int i = 0 ; i < n ; i++)
    {
        std::cout<<arr[i]<<" ";
    }

    std::cout<<std::endl;

    for(int i = 0 ; i < n ; i++)
    {
        int current = arr[i];       int j = i - 1;

        while(arr[j] > current && j >= 0)
        {
            arr[j+1] = arr[j];      j--;
        }

        arr[j+1] = current;
    }

    for(int i = 0 ; i < n ; i++)
    {
        std::cout<<arr[i]<<" ";
    }

    std::cout<<std::endl;
}

int main()
{
    insertionsort();

    return 0;
}
#include<iostream>

void bubblesort()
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
        for(int j = 0 ; j < n-1 ; j++)
        {
            if(arr[j]>arr[j+1])
            {
                int temp = arr[j];      arr[j] = arr[j+1];      arr[j+1] = temp;
            }
        }
    }

    for(int i = 0 ; i < n ; i++)
    {
        std::cout<<arr[i]<<" ";
    }

    std::cout<<std::endl;
}

int main()
{
    bubblesort();

    return 0;
}
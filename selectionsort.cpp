#include<iostream>

void selectionsort()
{
    int arr[] = {34, 72, 15, 43, 89, 56, 8, 64, 31, 97};

    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0 ; i < n ; i++)
    {
        std::cout<<arr[i]<<" ";
    }

    std::cout<<std::endl;

    for(int i = 0 ; i < n ; i++)
    {
        int min = i;

        for(int j = i+1 ; j < n ; j++)
        {
            if(arr[j] < arr[min])
            {
                min = j;
            }
        }

        if(arr[min] != arr[i])
        {
            int temp = arr[i];      arr[i] = arr[min];      arr[min] = temp;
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
    selectionsort();

    return 0;
}
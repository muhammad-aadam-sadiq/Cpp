#include<iostream>

void merge(int arr[], int l, int m, int r)
{
    int arr1 = m - l + 1, arr2 = r - m, a[arr1], b[arr2];

    for(int i = 0 ; i < arr1 ; i++)
    {
        a[i] = arr[l+i];
    }

    for(int i = 0 ; i < arr2 ; i++)
    {
        b[i] = arr[m+1+i];
    }

    int i = 0, j = 0, k = l;

    while(i < arr1 && j < arr2)
    {
        if(a[i] < b[j])
        {
            arr[k] = a[i];  k++;    i++;
        }
        else
        {
            arr[k] = b[j];  k++;    j++;
        }
    }

    while(i < arr1)
    {
        arr[k] = a[i];  k++;    i++;
    }

    while(j < arr2)
    {
        arr[k] = b[j];  k++;    j++;
    }
}

void mergesort(int arr[], int l, int r)
{
    if(l < r)
    {
        int m = (l + r) / 2;

        mergesort(arr, l, m);
        mergesort(arr, m+1, r);

        merge(arr, l, m, r);
    }
}

int main()
{
    int arr[] = {34, 72, 15, 43, 89, 56, 8, 64, 31, 97};
    
    int n = sizeof(arr)/sizeof(arr[0]);

    for(int i = 0 ; i < n ; i++)
    {
        std::cout<<arr[i]<<" ";
    }

    std::cout<<std::endl;

    mergesort(arr, 0, 9);

    for(int i = 0 ; i < n ; i++)
    {
        std::cout<<arr[i]<<" ";
    }

    return 0;
}
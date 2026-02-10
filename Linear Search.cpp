#include<iostream>
using namespace std;

int linearSearch(int arr[], int n, int x)
{
    for (int i = 0; i < n; i++)
	{
        if (arr[i] == x)
        
        return i;
    }
    
    return -1;
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 8, 9, 11};
    
    int x = 5;
    
	int n = sizeof(arr) / sizeof(arr[0]);
    
	int result = linearSearch(arr, n, x);
    
	if (result == -1)
    cout << "Element not found";
    else
    cout << "Element found at position: " << result + 1;
    
	return 0;
}

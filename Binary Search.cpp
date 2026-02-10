#include <iostream>
using namespace std;

int binarySearch(int arr[], int n, int x)
{
    int left = 0;          // Start of the array
    int right = n - 1;    // End of the array

    while (left <= right)
	{
        int mid = left + (right - left) / 2; // Find the middle index

        if (arr[mid] == x)
		{
            return mid;   // Element found at mid
        }
        else if (arr[mid] < x)
		{
            left = mid + 1; // Search in the right half
        }
        else
		{
            right = mid - 1; // Search in the left half
        }
    }
    
    return -1; // Element not found
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 8, 9, 11}; // Sorted array
    int x = 9; // Element to search for
    int n = sizeof(arr) / sizeof(arr[0]);
    int result = binarySearch(arr, n, x);
    
    if (result == -1)
        cout << "Element not found";
    else
        cout << "Element found at position: " << result + 1;

    return 0;
}

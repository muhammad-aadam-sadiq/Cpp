#include<iostream>
#include<vector>

void selection()
{
    //Input

    int arr[] = {64, 25, 12, 22, 11};

    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0 ; i < n ; i++)
    {
        std::cout<<arr[i]<<" ";
    }

    //Process
    for(int i = 0 ; i < n-1 ; i++)
    {
        int mi = i;

        for(int j = i+1 ; j < n ; j++)
        {
            if(arr[j] < arr[mi])
            {
                mi = j ;
            }
        }

        if(mi != i)
        {
            int temp = arr[i];
            arr[i] = arr[mi];
            arr[mi] = temp;
        }
    }

    std::cout<<std::endl;
    
    //Output
    for(int i = 0 ; i < n ; i++)
    {
        std::cout<<arr[i]<<" ";
    }

    std::cout<<std::endl;
}

void insertion()
{
    //Input
    int arr[] = {64, 25, 12, 22, 11};

    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0 ; i < n ; i++)
    {
        std::cout<<arr[i]<<" ";
    }

    //Process
    for( int i = 0 ; i < n ; i++)
    {
        int key = arr[i];

        int j = i - 1;

        while(j >= 0 && arr[j] > key)
        {
            arr[j+1] = arr[j];

            j--;
        }

        arr[j+1] = key;
    }

    //Output
    for(int i = 0 ; i < n ; i++)
    {
        std::cout<<arr[i]<<" ";
    }

    std::cout<<std::endl;
}

void bubble()
{
    //Input
    int arr[] = {64, 25, 12, 22, 11};

    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0 ;i < n ; i++)
    {
        std::cout<<arr[i]<<" ";
    }

    //process
    for(int i = 0 ; i < n-1 ; i++)
    {
        for(int j = 0 ; j < n-i-1 ; j++)
        {
            if(arr[j] > arr[j+1])
            {
                int temp = arr[j];

                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    //Output
    for(int i = 0 ;i < n ; i++)
    {
        std::cout<<arr[i]<<" ";
    }

    std::cout<<std::endl;
}

void merge(int arr[], int left, int mid, int right)
{
    int n1 = mid - left + 1; // Size of the left subarray
    int n2 = right - mid;    // Size of the right subarray

    // Create temporary arrays
    int* L = new int[n1];
    int* R = new int[n2];

    // Copy data to temporary arrays
    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    // Merge the temporary arrays back into arr[left..right]
    int i = 0; // Initial index of first subarray
    int j = 0; // Initial index of second subarray
    int k = left; // Initial index of merged subarray

    while (i < n1 && j < n2)
    {
        if (L[i] <= R[j])
        {
            arr[k] = L[i];
            i++;
        }
        else
        {
            arr[k] = R[j];
            j++;
        }

        k++;
    }

    // Copy the remaining elements of L[], if there are any
    while (i < n1)
    {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Copy the remaining elements of R[], if there are any
    while (j < n2)
    {
        arr[k] = R[j];
        j++;
        k++;
    }

    // Clean up temporary arrays
    delete[] L;
    delete[] R;
}

void mergeSort(int arr[], int left, int right)
{
    if (left < right)
    {
        // Find the middle point
        int mid = left + (right - left) / 2;

        // Sort first and second halves
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        // Merge the sorted halves
        merge(arr, left, mid, right);
    }
}

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        std::cout << arr[i] << " ";
    std::cout << std::endl;
}

void merge()
{
    int n;

    // Ask user for the number of elements
    std::cout << "Enter the number of elements: ";
    std::cin >> n;

    // Create an array to hold the numbers
    int* arr = new int[n];

    // Input elements from the user
    std::cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
    }

    std::cout << "Given array is: ";
    printArray(arr, n);

    // Perform Merge Sort
    mergeSort(arr, 0, n - 1);

    std::cout << "Sorted array is: ";
    printArray(arr, n);

    // Clean up dynamically allocated memory
    delete[] arr;
}

void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pivot = arr[high];
        int i = (low - 1);
        
        for (int j = low; j < high; j++)
        {
            if (arr[j] < pivot)
            {
                i++;

                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }

        {
            int temp = arr[i+1];
            arr[i+1] = arr[high];
            arr[high] = temp;
        }
        
        int pi = i + 1;

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void quick()
{
    //Input
    int arr[] = {64, 25, 12, 22, 11};

    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0 ;i < n ; i++)
    {
        std::cout<<arr[i]<<" ";
    }

    quickSort(arr, 0, n - 1);

    //Output
    for(int i = 0 ;i < n ; i++)
    {
        std::cout<<arr[i]<<" ";
    }

    std::cout<<std::endl;
}

int main()
{
    int opr;
    
    std::cout<<"\n1. For Selection Sort, Enter '1'.";
    std::cout<<"\n2. For Insertion Sort, Enter '2'.";
    std::cout<<"\n3. For Bubble Sort, Enter '3'.";
    std::cout<<"\n4. For Merge Sort, Enter '4'.";
    std::cout<<"\n5. For Quick Sort, Enter '5'.";
    std::cout<<"\n6. For Exit, Press '6'.";
    std::cout<<"\nWhich sort do you want to perform ? ", std::cin>>opr;

    switch(opr)
    {
        case 1:
        {
            selection();

            break;
        }

        case 2:
        {
            insertion();

            break;
        }

        case 3:
        {
            bubble();

            break;
        }

        case 4:
        {
            merge();

            break;
        }

        case 5:
        {
            quick();
        }

        case 6:
        {
            return 1;
        }

        default:
        {
            std::cout<<"\nInvalid Operation Entered! Try again.";
        }
    }

    return 0;
}
#include <iostream>
#include <iomanip>
#include <cstdlib>
using namespace std;

#define NARRAY 7   // Array size for Bucket Sort
#define NBUCKET 6  // Number of buckets for Bucket Sort
#define INTERVAL 10  // Each bucket capacity for Bucket Sort

// Define structure for Node used in Bucket Sort
struct Node
{
    int data;
    struct Node *next;
};

// Function declarations for Bucket Sort
void BucketSort(int arr[]);
struct Node *InsertionSort(struct Node *list);
void print(int arr[]);
void printBuckets(struct Node *list);
int getBucketIndex(int value);

// Function declarations for Radix Sort
int getMax(int array[], int n);
void countingSort(int array[], int size, int place);
void radixsort(int array[], int size);
void printArray(int array[], int size);

// Function declarations for Quick Sort
void quicksort(int arr[], int low, int high);
int partition(int arr[], int low, int high);
void quicksortPrint(int arr[], int size);

// Function declarations for Heap Sort
void heapify(int arr[], int n, int i);
void heapSort(int arr[], int n);
void printHeapSortArray(int arr[], int size);

// Bucket Sort Implementation
void BucketSort(int arr[])
{
    int i, j;
    struct Node **buckets;

    // Create buckets and allocate memory size
    buckets = (struct Node **)malloc(sizeof(struct Node *) * NBUCKET);

    // Initialize empty buckets
    for (i = 0; i < NBUCKET; ++i)
    {
        buckets[i] = NULL;
    }

    // Fill the buckets with respective elements
    for (i = 0; i < NARRAY; ++i)
    {
        struct Node *current;
        int pos = getBucketIndex(arr[i]);
        current = (struct Node *)malloc(sizeof(struct Node));
        current->data = arr[i];
        current->next = buckets[pos];
        buckets[pos] = current;
    }

    // Print the buckets along with their elements
    for (i = 0; i < NBUCKET; i++)
    {
        cout << "Bucket[" << i << "] : ";
        printBuckets(buckets[i]);
        cout << endl;
    }

    // Sort the elements of each bucket
    for (i = 0; i < NBUCKET; ++i)
    {
        buckets[i] = InsertionSort(buckets[i]);
    }

    cout << "-------------" << endl;
    cout << "Buckets after sorted" << endl;
    for (i = 0; i < NBUCKET; i++)
    {
        cout << "Bucket[" << i << "] : ";
        printBuckets(buckets[i]);
        cout << endl;
    }

    // Put sorted elements on arr
    for (j = 0, i = 0; i < NBUCKET; ++i)
    {
        struct Node *node;
        node = buckets[i];
        while (node)
        {
            arr[j++] = node->data;
            node = node->next;
        }
    }

    // Free memory allocated for the nodes in the buckets
    for (i = 0; i < NBUCKET; ++i)
    {
        struct Node *node;
        node = buckets[i];
        while (node)
        {
            struct Node *tmp;
            tmp = node;
            node = node->next;
            free(tmp);
        }
    }
    free(buckets);
    return;
}

// Function to sort the elements of each bucket using Insertion Sort
struct Node *InsertionSort(struct Node *list)
{
    struct Node *k, *nodeList;
    if (list == 0 || list->next == 0)
    {
        return list;
    }

    nodeList = list;
    k = list->next;
    nodeList->next = 0;
    while (k != 0)
    {
        struct Node *ptr;
        if (nodeList->data > k->data)
        {
            struct Node *tmp;
            tmp = k;
            k = k->next;
            tmp->next = nodeList;
            nodeList = tmp;
            continue;
        }

        for (ptr = nodeList; ptr->next != 0; ptr = ptr->next)
        {
            if (ptr->next->data > k->data)
                break;
        }

        if (ptr->next != 0)
        {
            struct Node *tmp;
            tmp = k;
            k = k->next;
            tmp->next = ptr->next;
            ptr->next = tmp;
            continue;
        }
        else
        {
            ptr->next = k;
            k = k->next;
            ptr->next->next = 0;
            continue;
        }
    }
    return nodeList;
}

int getBucketIndex(int value)
{
    return value / INTERVAL;
}

// Print function for Bucket Sort
void print(int arr[])
{
    int i;
    for (i = 0; i < NARRAY; ++i) 
    {
        cout << setw(3) << arr[i];
    }
    cout << endl;
}

// Print function for Bucket contents
void printBuckets(struct Node *list)
{
    struct Node *cur = list;
    while (cur)
    {
        cout << setw(3) << cur->data;
        cur = cur->next;
    }
}

// Radix Sort Implementation
int getMax(int array[], int n)
{
    int max = array[0];
    for (int i = 1; i < n; i++)
        if (array[i] > max)
            max = array[i];
    return max;
}

void countingSort(int array[], int size, int place)
{
    const int max = 10;
    int output[size];
    int count[max];

    for (int i = 0; i < max; ++i)
        count[i] = 0;

    // Calculate count of elements
    for (int i = 0; i < size; i++)
        count[(array[i] / place) % 10]++;

    // Calculate cumulative count
    for (int i = 1; i < max; i++)
        count[i] += count[i - 1];

    // Place the elements in sorted order
    for (int i = size - 1; i >= 0; i--)
    {
        output[count[(array[i] / place) % 10] - 1] = array[i];
        count[(array[i] / place) % 10]--;
    }

    for (int i = 0; i < size; i++)
        array[i] = output[i];
}

void radixsort(int array[], int size)
{
    // Get maximum element
    int max = getMax(array, size);

    // Apply counting sort to sort elements based on place value.
    for (int place = 1; max / place > 0; place *= 10)
        countingSort(array, size, place);
}

// Print function for Radix Sort
void printArray(int array[], int size)
{
    int i;
    for (i = 0; i < size; i++)
        cout << array[i] << " ";
    cout << endl;
}

// Quick Sort Implementation
void quicksort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(arr, low, high);  // Partitioning index
        quicksort(arr, low, pi - 1);  // Left subarray
        quicksort(arr, pi + 1, high);  // Right subarray
    }
}

int partition(int arr[], int low, int high)
{
    int pivot = arr[high];  // Last element is pivot
    int i = low - 1;  // Index of smaller element
    for (int j = low; j < high; j++)
    {
        if (arr[j] <= pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quicksortPrint(int arr[], int size)
{
    cout << "Initial array for Quick Sort: " << endl;
    printArray(arr, size);
    quicksort(arr, 0, size - 1);
    cout << "Sorted array after Quick Sort: " << endl;
    printArray(arr, size);
}

// Heap Sort Implementation
void heapify(int arr[], int n, int i)
{
    int largest = i;  // Initialize largest as root
    int left = 2 * i + 1;  // Left child
    int right = 2 * i + 2;  // Right child

    // If left child is larger than root
    if (left < n && arr[left] > arr[largest])
        largest = left;

    // If right child is larger than largest
    if (right < n && arr[right] > arr[largest])
        largest = right;

    // If largest is not root
    if (largest != i)
    {
        swap(arr[i], arr[largest]);

        // Recursively heapify the affected sub-tree
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n)
{
    // Build a max heap
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    // One by one extract elements from heap
    for (int i = n - 1; i > 0; i--)
    {
        // Move current root to end
        swap(arr[0], arr[i]);

        // Call heapify on the reduced heap
        heapify(arr, i, 0);
    }
}

// Print function for Heap Sort
void printHeapSortArray(int arr[], int size)
{
    int i;
    for (i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
}

// Main Driver code combining Bucket Sort, Radix Sort, Quick Sort, and Heap Sort
int main()
{
    // Bucket Sort
    int array1[NARRAY] = {42, 32, 33, 52, 37, 47, 51};

    cout << "Initial array for Bucket Sort: " << endl;
    print(array1);
    cout << "-------------" << endl;

    BucketSort(array1);
    cout << "-------------" << endl;
    cout << "Sorted array after Bucket Sort: " << endl;
    print(array1);

    // Radix Sort
    int array2[] = {121, 432, 564, 23, 1, 45, 788};
    int n = sizeof(array2) / sizeof(array2[0]);

    cout << "-------------" << endl;
    cout << "Initial array for Radix Sort: " << endl;
    printArray(array2, n);

    radixsort(array2, n);
    cout << "Sorted array after Radix Sort: " << endl;
    printArray(array2, n);

    // Quick Sort
    int array3[] = {29, 10, 14, 37, 13, 8, 15};
    int size3 = sizeof(array3) / sizeof(array3[0]);

    quicksortPrint(array3, size3);

    // Heap Sort
    int array4[] = {5, 12, 11, 13, 6, 7};
    int size4 = sizeof(array4) / sizeof(array4[0]);

    cout << "-------------" << endl;
    cout << "Initial array for Heap Sort: " << endl;
    printHeapSortArray(array4, size4);

    heapSort(array4, size4);
    cout << "Sorted array after Heap Sort: " << endl;
    printHeapSortArray(array4, size4);

    return 0;
}
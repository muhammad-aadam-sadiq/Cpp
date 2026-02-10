#include <iostream>
using namespace std;

#define MAX 100  // Maximum size of the queue

class Queue
{
	private:
    int arr[MAX];  // Array to store queue elements
    int front;     // Index of the front element
    int rear;      // Index of the rear element

	public:
    Queue()
	{
        front = rear = -1;  // Initialize front & rear   
    }

    // Function to check if the queue is empty
    bool isEmpty()
	{
        return front == -1;
    }

    // Function to check if the queue is full
    bool isFull()
	{
        return rear == MAX - 1;
    }

    // Function to add an element to the queue
    void enqueue(int element)
	{
        if (isFull())
		{
            cout << "\nQueue is full!" << endl;
            return;
        }
        
		if (isEmpty())
		{
            front = 0;  // Initialize front
        }
        
		rear++;
        
		arr[rear] = element;  // Add the new element
        
		cout << endl << element << " enqueued to queue" << endl;
    }

    // Function to remove an element from the queue
    int dequeue()
	{
        if (isEmpty())
		{
            cout << "\nQueue is empty!" << endl;
            
			return -1;  // Indicate that the queue is empty
        }
        
        int element = arr[front];  // Get the front element
        
		if (front >= rear)
		{  // Reset the queue if it becomes empty
            front = rear = -1;
        }
		else
		{
            front++;
        }
        
        cout << endl << element << " dequeued from queue" << endl;
        
		return element;
    }

    // Function to display the queue elements
    void display()
	{
        if (isEmpty())
		{
            cout << "\nQueue is empty!" << endl;
            
			return;
        }
        
        cout << "\nQueue elements: ";
        
		for (int i = front; i <= rear; i++)
		{
            cout << arr[i] << " ";
        }
        
		cout << endl;
    }
};

int main()
{
    Queue q;
    
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();

    q.dequeue();
    q.display();

    q.enqueue(40);
    q.display();

    return 0;
}

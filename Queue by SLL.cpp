#include <iostream>
using namespace std;

// Node structure
struct Node
{
    int data;
    Node *next;
};

// Queue class
class Queue
{
	private:
    Node *front, *rear;  // Pointer to the front & rear node

	public:
    Queue()
	{
        front = rear = NULL;  // Initialize front & rear
    }

    // Function to check if the queue is empty
    bool isEmpty()
	{
        return front == NULL;
    }

    // Function to add an element to the queue
    void enqueue(int element)
	{
        Node *newNode = new Node();
        
        newNode->data = element;
        newNode->next = NULL;

        if (isEmpty())
		{
            front = rear = newNode;  // If the queue is empty, both front and rear point to the new node
        }
		else
		{
            rear->next = newNode;    // Link the old rear to the new node
            
			rear = newNode;          // Update rear to point to the new node
        }
        
		cout << element << " enqueued to queue" << endl;
    }

    // Function to remove an element from the queue
    int dequeue()
	{
        if (isEmpty())
		{
            cout << "Queue is empty!" << endl;
            
			return -1;  // Indicate that the queue is empty
        }
        
        Node *temp = front;        // Store the front node
        
		int element = front->data; // Get the front element
        
		front = front->next;       // Move front to the next node

        if (front == NULL)		// If the queue is now empty
		{
            rear = NULL;        // Reset rear as well
        }
        
        delete temp;              // Free memory
        
        cout << element << " dequeued from queue" << endl;
        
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
        
        Node *current = front;
        
		while (current != NULL)
		{
            cout << current->data << " ";
            
            current = current->next;
        }
        
        cout << endl;
    }

    // Destructor to free memory
    ~Queue()
	{
        while (!isEmpty())
		{
            dequeue();
        }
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
#include <iostream>
using namespace std;

// Node structure for the doubly linked list
struct Node
{
    int data;
    Node* next;
    Node* prev;

    Node(int value) : data(value), next(nullptr), prev(nullptr) {}
};

// Class for the doubly linked list
class DoublyLinkedList
{
    private:
    Node* head;

    public:
    DoublyLinkedList() : head(nullptr) {}

    // Function to insert at the beginning
    void insertAtBeginning(int value)
    {
        Node* newNode = new Node(value);

        if (head == nullptr)
        {
            head = newNode;
        }
        else
        {
            newNode->next = head;

            head->prev = newNode;
            
            head = newNode;
        }
    }

    // Function to insert at the end
    void insertAtEnd(int value)
    {
        Node* newNode = new Node(value);

        if (head == nullptr)
        {
            head = newNode;
        }
        else
        {
            Node* temp = head;

            while (temp->next != nullptr)
            {
                temp = temp->next;
            }

            temp->next = newNode;
            
            newNode->prev = temp;
        }
    }

    // Function to insert in the middle
    void insertInMiddle(int value, int position)
    {
        Node* newNode = new Node(value);

        if (position == 0)
        {
            insertAtBeginning(value);

            return;
        }

        Node* temp = head;

        for (int i = 0; temp != nullptr && i < position - 1; i++)
        {
            temp = temp->next;
        }

        if (temp == nullptr)
        {
            cout << "Position exceeds the length of the list. Inserting at the end." << endl;
            
            insertAtEnd(value);
            
            return;
        }

        newNode->next = temp->next;
        
        temp->next = newNode;
        
        newNode->prev = temp;

        if (newNode->next != nullptr)
        {
            newNode->next->prev = newNode;
        }
    }

    // Function to display the list
    void display()
    {
        Node* temp = head;
        
        while (temp != nullptr)
        {
            cout << temp->data << " ";
            
            temp = temp->next;
        }

        cout << endl;
    }

    // Destructor to free memory
    ~DoublyLinkedList()
    {
        Node* temp = head;

        while (temp != nullptr)
        {
            Node* nextNode = temp->next;

            delete temp;
            
            temp = nextNode;
        }
    }
};

int main()
{
    DoublyLinkedList dll;

    // Inserting nodes
    dll.insertAtBeginning(10);
    dll.insertAtBeginning(20);
    dll.insertAtEnd(30);
    dll.insertInMiddle(25, 1); // Insert 25 at position 1

    // Display the list
    cout << "Doubly Linked List: ";
    
    dll.display();

    return 0;
}

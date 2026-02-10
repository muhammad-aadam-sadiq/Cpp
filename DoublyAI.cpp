#include <iostream>
#include <conio.h> // for getch()

using namespace std;

// Node structure for doubly linked list
struct Node
{
    int data;
    Node* next;
    Node* prev;

    Node(int value) : data(value), next(NULL), prev(NULL) {}
};

// Class for Doubly Linked List
class DoublyLinkedList
{
	private:
    Node* head;
    Node* tail;

	public:
    DoublyLinkedList() : head(NULL), tail(NULL) {}

    // Insert a node
    void insert(int value, const string &position)
	{
        Node* newNode = new Node(value);
        
        if (position == "front")
		{
            if (!head)
			{
                head = tail = newNode;
            }
			else
			{
                newNode->next = head;
                
                head->prev = newNode;
                
				head = newNode;
            }
        }
		else if(position == "back")
		{
            if (!tail)
			{
                head = tail = newNode;
            }
			else
			{
                tail->next = newNode;
                
				newNode->prev = tail;
                
				tail = newNode;
            }
        }
		else if (position == "between")
		{
            int afterValue;
            
			cout << "Insert after value: ";
            cin >> afterValue;
            
            Node *afterNode = search(afterValue);
            
			if (!afterNode)
			{
                cout << "Node with value " << afterValue << " not found.\n";
                
				delete newNode; // Clean up
                
				return;
            }
            
			newNode->next = afterNode->next;
            
			afterNode->next = newNode;
            
			newNode->prev = afterNode;
            
			if (newNode->next)
			{
                newNode->next->prev = newNode;
            }
			else
			{
                tail = newNode; // Update tail if new node is at the end
            }
        }
    }

    // Search for a node
    Node *search(int value)
	{
        Node *current = head;
        
		while(current)
		{
            if (current->data == value)
			{
                return current;
            }
            
			current = current->next;
        }
        
        return NULL; // Not found
    }

    // Delete a node
    void deleteNode(Node *delNode)
	{
        if (!delNode) return;

        if (delNode == head)
		{
            head = delNode->next;
            
			if (head)
			{
                head->prev = NULL;
            }
        }
		else
		{
            delNode->prev->next = delNode->next;
        }

        if (delNode == tail)
		{
            tail = delNode->prev;
            
			if (tail)
			{
                tail->next = NULL;
            }
        }
		else
		{
            if (delNode->next)
			{
                delNode->next->prev = delNode->prev;
            }
        }

        delete delNode;
    }

    // Delete a node by position
    void deleteByPosition(const string &position)
	{
        if (position == "first")
		{
            deleteNode(head);
        }
		else if (position == "last")
		{
            deleteNode(tail);
        }
		else if (position == "between")
		{
            int value;
            
            cout << "Enter value to delete: ";
            cin >> value;
            
			Node *delNode = search(value);
            
			if (delNode)
			{
                deleteNode(delNode);
            }
			else
			{
                cout << "Node with value " << value << " not found.\n";
            }
        }
    }

    // Display the list
    void display()
	{
        Node *current = head;
        
		while (current)
		{
            cout << current->data << " ";
            
			current = current->next;
        }
        
        cout << endl;
    }

    ~DoublyLinkedList()
	{
        Node *current = head;
        
        while (current)
		{
            Node *next = current->next;
            
            delete current;
            
            current = next;
        }
    }
};

int main()
{
    DoublyLinkedList dll;
    
    char choice;

    do
	{
        cout << "Choose an operation:\n";
        cout << "1. Insert (front, back, between)\n";
        cout << "2. Delete (first, last, between)\n";
        cout << "3. Display list\n";
        cout << "4. Search for a value\n";
        cout << "Press 'ESC' to exit.\n";
        choice = getch();

        switch (choice)
		{
            case '1':
			{
                int value;
                
                string position;
                
				cout << "Enter value to insert: ";
                cin >> value;
                
				cout << "Insert at (front/back/between): ";
                cin >> position;
                
				dll.insert(value, position);
                
				break;
            }
            
			case '2':
			{
                string position;
                
                cout << "Delete (first/last/between): ";
                cin >> position;
                
				dll.deleteByPosition(position);
                
				break;
            }
            
			case '3':
                dll.display();
                
				break;
            
			case '4':
			{
                int value;
                
				cout << "Enter value to search: ";
                cin >> value;
                
				Node *foundNode = dll.search(value);
                
				if (foundNode)
				{
                    cout << "Value " << value << " found in the list.\n";
                }
				else
				{
                    cout << "Value " << value << " not found.\n";
                }
                
				break;
            }
            
            default:
                break;
        }

    } while (choice != 27); // 27 is ASCII for ESC

    return 0;
}

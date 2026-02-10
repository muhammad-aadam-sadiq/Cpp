#include <iostream>

using namespace std;

// Node structure for the linked list
struct Node {
    int data;
    Node* next;
};

// Stack class
class Stack {
private:
    Node* top; // Pointer to the top of the stack

public:
    // Constructor
    Stack() {
        top = nullptr; // Initialize top as null
    }

    // Push operation
    void push(int value) {
        Node* newNode = new Node(); // Create a new node
        newNode->data = value; // Set the data
        newNode->next = top; // Link the new node to the previous top
        top = newNode; // Update the top to the new node
        cout << value << " pushed onto stack." << endl;
    }

    // Pop operation
    void pop() {
        if (isEmpty()) {
            cout << "Stack is empty. Cannot pop." << endl;
            return;
        }
        
        Node* temp = top; // Store the top node
        top = top->next; // Move the top pointer to the next node
        cout << temp->data << " popped from stack." << endl;
        delete temp; // Free the memory of the popped node
    }

    // View top element
    void peek() {
        if (isEmpty()) {
            cout << "Stack is empty." << endl;
            return;
        }
        cout << "Top element is: " << top->data << endl;
    }

    // Check if stack is empty
    bool isEmpty() {
        return top == nullptr;
    }

    // Display the entire stack
    void display() {
        if (isEmpty()) {
            cout << "Stack is empty." << endl;
            return;
        }

        Node* current = top;
        cout << "Stack elements: ";
        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }

    // Destructor to free memory
    ~Stack() {
        while (!isEmpty()) {
            pop();
        }
    }
};

// Main function to demonstrate stack operations
int main() {
    Stack stack;
    int choice, value;

    do {
        cout << "\nStack Operations Menu:" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Peek (View Top Element)" << endl;
        cout << "4. Display Stack" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                stack.push(value);
                break;
            case 2:
                stack.pop();
                break;
            case 3:
                stack.peek();
                break;
            case 4:
                stack.display();
                break;
            case 5:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 5);

    return 0;
}
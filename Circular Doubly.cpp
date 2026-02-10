#include <iostream>

class Node
{
    public:
        int data;
        Node *next, *prev;

        Node(int value) : data(value), next(NULL), prev(NULL) { }
};

class CircularDoublyLinkedList
{
    private:
        Node *head;

    public:
        CircularDoublyLinkedList() : head(NULL) { }

        void insert(int value)
        {
            Node *newNode = new Node(value);
            
            if (!head)
            {
                head = newNode;

                head->next = head;
                head->prev = head;
            }
            else
            {
                Node *tail = head->prev;

                tail->next = newNode;

                newNode->prev = tail;
                newNode->next = head;

                head->prev = newNode;
            }
        }

        void display()
        {
            if (!head) return;
            
            Node *temp = head;
            
            do
            {
                std::cout<<temp->data<<" ";
                temp = temp->next;
            } while (temp != head);
            
            std::cout << std::endl;
        }
};

int main()
{
    CircularDoublyLinkedList list;

    list.insert(10);
    list.insert(20);
    list.insert(30);

    list.display(); // Output: 10 20 30

    return 0;
}
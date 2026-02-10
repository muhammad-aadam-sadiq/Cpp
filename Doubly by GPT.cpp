#include <iostream>
// #include <conio.h>  // Avoid using conio.h for portability reasons

struct node
{
    int data;
    node *next, *prev;
};

node *ptr, *head, *last;

void insertfirst(int m)
{
    ptr = new node;
    
    ptr->data = m;
    ptr->next = ptr->prev = NULL;

    if (head == NULL)
    {  // Check if the list is empty
        head = last = ptr;
    }
    else
    {
        ptr->next = head;

        head->prev = ptr;

        head = ptr;
    }
}

void insertmid(int m)
{
    int x, c = 0;
    
    std::cout << "Enter the node you want to insert in: ";
    std::cin >> x;

    // Check if x is valid
    node *cn = head;
    
    while (cn != NULL && c < x - 1)
    {  // Traverse until position x-1
        cn = cn->next;
        c++;
    }

    if (cn != NULL)
    {
        ptr = new node;

        ptr->data = m;
        ptr->next = cn;
        ptr->prev = cn->prev;

        if (cn->prev != NULL)
        {
            cn->prev->next = ptr;
        }
        else
        {
            head = ptr;  // Insert at the start if position is 0
        }

        cn->prev = ptr;
    }
    else
    {
        std::cout << "\nInvalid position!";
    }
}

void insertlast(int m)
{
    ptr = new node;

    ptr->data = m;
    ptr->next = ptr->prev = NULL;

    if (last == NULL)
    {  // Check if the list is empty
        head = last = ptr;
    }
    else 
    {
        last->next = ptr;

        ptr->prev = last;

        last = ptr;
    }
}

void display()
{
    node *temp = head;
    
    if (temp == NULL)
    {
        std::cout << "\nList is Empty";
    }
    else
    {
        while (temp != NULL)
        {
            std::cout << temp->data;

            if (temp->next != NULL)
            {
                std::cout << " --> ";
            }

            temp = temp->next;
        }

        std::cout << "\nNULL\n";
    }
}

int main()
{
    ptr = new node;

    ptr->data = 1;
    ptr->next = ptr->prev = NULL;

    head = last = ptr;

    while (true)
    {
        int n;

        std::cout << "\nEnter 1 for inserting at start.";
        std::cout << "\nEnter 2 for inserting at mid.";
        std::cout << "\nEnter 3 for inserting at last.";
        std::cout << "\nEnter 4 for displaying the list.";
        std::cout << "\nEnter the type of Operation you want to perform: ";
        std::cin >> n;

        if (n == 1)
        {
            insertfirst(5);
        }
        else if(n == 2)
        {
            insertmid(3);
        }
        else if(n == 3)
        {
            insertlast(5);
        }
        else if(n == 4)
        {
            display();
        }
        else
        {
            std::cout << "\nInvalid Operation!";
        }

        char key;

        std::cout << "Press Esc to exit or any other key to continue: ";
        std::cin >> key;

        if (key == 27)
        {  // Esc key
            break;
        }
    }

    return 0;
}

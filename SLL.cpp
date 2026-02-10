#include<iostream>
using namespace std;

class Node
{
    public:
    int info;
    Node* next;
};

class List
{
    Node *first, *last;
    
    public:
    List()
    {
        first = last = NULL;
    }

    void create();
    void insert();
    void delet();
    void display();
    void search();
};

void List::create()
{
    Node *temp = new Node;

    int n;

    cout << "\nEnter an Element : ", cin >> n;

    temp->info = n;
    temp->next = NULL;

    if (first == NULL)
    {
        first = temp;
        last = first;
    }
    else
    {
        last->next = temp;
        last = temp;
    }
}

void List::insert()
{
    Node *prev = NULL, *cur = first;

    int count = 1, pos, ch, n;

    Node *temp = new Node;

    cout << "\nEnter an Element: ";
    cin >> n;

    temp->info = n;
    temp->next = NULL;

    cout << "\nINSERT AS\n1: FIRSTNODE\n2: LASTNODE\n3: IN BETWEEN FIRST&LAST NODES";
    cout << "\nEnter Your Choice: ";
    cin >> ch;

    switch (ch)
    {
        case 1:  // Insert at first
            temp->next = first;
            first = temp;
            
            break;

        case 2:  // Insert at last
            if (last != NULL)
            {
                last->next = temp;
                last = temp;
            }
            else
            {
                first = last = temp;  // If the list was empty
            }
            
			break;

        case 3:  // Insert in between
            cout << "\nEnter the Position to Insert: ";
            cin >> pos;

            cur = first;

            while (cur != NULL && count < pos)
            {
                prev = cur;

                cur = cur->next;

                count++;
            }
            
			if (count == pos)
            {
                prev->next = temp;

                temp->next = cur;
            }
            else
            {
                cout << "\nNot Able to Insert, Invalid Position";
            }
            
			break;

        default:
            cout << "\nInvalid Choice";
    }
}

void List::delet()
{
    Node *prev = NULL, *cur = first;

    int count = 1, pos, ch;

    cout << "\nDELETE\n1: FIRSTNODE\n2: LASTNODE\n3: IN BETWEEN FIRST&LAST NODES";
    cout << "\nEnter Your Choice: ";
    cin >> ch;

    switch (ch)
    {
        case 1:  // Delete first node
            if (first != NULL)
            {
                cout << "\nDeleted Element is " << first->info;

                Node* temp = first;

                first = first->next;

                delete temp;

                if (first == NULL)
                last = NULL;  // If the list becomes empty
            }
            else
            {
                cout << "\nNot Able to Delete, List is Empty";
            }
            
            break;

        case 2:  // Delete last node
            if (last != NULL)
            {
                Node *temp = first;

                while (temp->next != last)
                {
                    temp = temp->next;
                }

                cout << "\nDeleted Element is: " << last->info;

                delete last;

                temp->next = NULL;
                last = temp;
            }
            else
            {
                cout << "\nNot Able to Delete, List is Empty";
            }
            
            break;
            
        case 3:  // Delete at specific position
            cout << "\nEnter the Position of Deletion: ";
            cin >> pos;

            cur = first;

            while (cur != NULL && count < pos)
            {
                prev = cur;

                cur = cur->next;

                count++;
            }
            
			if (count == pos && cur != NULL)
            {
                cout << "\nDeleted Element is : " << cur->info;

                prev->next = cur->next;

                delete cur;
            }
            else
            {
                cout << "\nNot Able to Delete, Invalid Position.";
            }
            
			break;

        default:
            cout << "\nInvalid Choice.";
    }
}

void List::display()
{
    Node *temp = first;

    if (temp == NULL)
    {
        cout << "\nList is Empty";
    }
    else
    {
        while (temp != NULL)
        {
            cout << temp->info;

            if (temp->next != NULL)
            {
                cout << " --> ";
                
                temp = temp->next;
            }
        }

        cout << " --> NULL";
    }
}

void List::search()
{
    int value, pos = 0;

    bool flag = false;

    if (first == NULL)
    {
        cout << "\nList is Empty";

        return;
    }

    cout << "Enter the Value to be Searched: ";
    cin >> value;

    Node *temp = first;

    while (temp != NULL)
    {
        pos++;

        if (temp->info == value)
        {
            flag = true;

            cout << "Element " << value << " is Found at " << pos << " Position";

            return;
        }

        temp = temp->next;
    }
    
    if (!flag)
    {
        cout << "Element " << value << " not Found in the List";
    }
}

int main()
{
    List l;

    int ch;

    while (1)
    {
        cout << "\n**** MENU ****";
        cout << "\n1: CREATE\n2: INSERT\n3: DELETE\n4: SEARCH\n5: DISPLAY\n6: EXIT.";
        cout << "\nEnter Your Choice : ";
        cin >> ch;
        
        switch (ch)
        {
            case 1:
                l.create();

                break;

            case 2:
                l.insert();
                
                break;

            case 3:
                l.delet();
                
                break;

            case 4:
                l.search();
                
                break;

            case 5:
                l.display();
                
                break;

            case 6:
                return 0;

            default:
                cout << "\nInvalid Choice";
        }
    }

    return 0;
}

#include<iostream>
#include<conio.h>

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
    ptr->next = head;

    head->prev = ptr;

    head = ptr;
}

void insertmid(int m)
{
    int x, c = 0 ;

    std::cout<<"Enter the node you want to insert in : ", std::cin>>x;

    ptr = new node;

    ptr->data = m ;
    ptr->next = ptr->prev = NULL;

    node *cn;

    cn = head;

    while(c!=x)
    {
        cn = cn->next;
        c++;
    }

    ptr->next =cn ;
    ptr->prev = cn->prev;

    cn->prev = ptr;

    ptr->prev->next = ptr;
}

void insertlast(int m)
{
    ptr = new node;

    ptr->data = m;
    ptr->next = ptr->prev = NULL;

    last->next = ptr;

    ptr->prev = last;
    
    last = ptr;
}

void display()
{
    node *temp = head;
    
    if(temp == NULL)
    {
        std::cout<<"\nList is Empty";
    }

    while(temp != NULL)
    {
        std::cout<<temp->data;
        std::cout<<"-->";
        
        temp = temp->next;

        std::cout<<std::endl;
    }
    
    std::cout<<"NULL"<<std::endl;
}

int main()
{
    ptr = new node;

    ptr->data = 1 ;
    ptr->next = ptr->prev = NULL;

    head = last = ptr;
    
    while(true)
    {
        int n;

        std::cout<<"Enter 1 for inserting at start.";
        std::cout<<"\n\nEnter 2 for inserting at mid.";
        std::cout<<"\n\nEnter 3 for inserting at last.";
        std::cout<<"\n\nEnter the type of Operation you want to perform : ", std::cin>>n;

        char key = _getch();

        if(key == 27)
        {
            return 0;
        }
        else
        {
            switch(n)
            {
                case 1:
                {
                    insertfirst(5);

                    break;
                }
        
                case 2:
                {
                    insertmid(3);

                    break;
                }
        
                case 3:
                {
                    insertlast(5);

                    break;
                }

                case 4:
                {
                    display();

                    break;
                }

                default:
                {
                    std::cout<<"\nInvalid Operation!";
                }
            }
        }
    }

    return 0;
}
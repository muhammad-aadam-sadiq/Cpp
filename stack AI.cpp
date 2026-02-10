#include <iostream>
using namespace std;

#define MAX 10

class Stack
{
    private:
        int arr[MAX];
        int top;

    public:
        Stack() { top = -1; }

        bool push(int x)
        {
            if (top >= (MAX - 1))
            {
                cout << "Stack Overflow" << endl;
                return false;
            }
            arr[++top] = x;

            cout << x << " pushed into stack" << endl;
            
            return true;
        }

        int pop()
        {
            if (top < 0)
            {
                cout << "Stack Underflow" << endl;

                return 0;
            }

            return arr[top--];
        }

        int peek()
        {
            if (top < 0)
            {
                cout << "Stack is Empty" << endl;

                return 0;
            }

            return arr[top];
        }

        bool isEmpty()
        {
            return (top < 0);
        }

        void display()
        {
            if (isEmpty())
            {
                cout << "Stack is empty" << endl;
                
                return;
            }

            cout << "Elements in stack: ";
            
            for (int i = top ; i >= 0 ; i--)
            {
                cout << arr[i] << " ";
            }

            cout << endl;
        }
};

int main()
{
    Stack s;

    int op = 0, num = 0;

    while(true)
    {
        std::cout<<"\n------------------------------------------\n";
        std::cout<<"\n1. Push.";
        std::cout<<"\n2. Pop.";
        std::cout<<"\n3. Peek top element.";
        std::cout<<"\n4. Display entire stack.";
        std::cout<<"\n5. Exit.";
        std::cout<<"\nEnter the No. of Operation : ", std::cin>>op;

        switch(num)
        {
            case 1:
            {
                int data = 0;

                std::cout<<"\nEnter data in element :" , std::cin>>data;

                s.push(data);

                break;
            }

            case 2:
            {
                s.pop();

                break;
            }

            case 3:
            {
                s.peek();

                break;
            }

            case 4:
            {
                s.display();

                break;
            }

            case 5:
            {
                return 1;
            }

            default:
            {
                std::cout<<"\nInvalid Operation Entered!";
            }
        }
    }

    return 0;
}
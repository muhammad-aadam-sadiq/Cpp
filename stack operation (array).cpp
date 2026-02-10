//A program that implements a stack operations using array.

#include <iostream>
#include <bits/stdc++.h>
using namespace std;

#define MAX 1000

class Stack
{
	int top;
	int a[MAX]; // Maximum size of Stack
	
	public:
	Stack() { top = -1; }
	
	void push(int x);
	int pop();
	int peek();
	bool isEmpty();
	bool isFull();
	void display();
};

void Stack::push(int x)
{
	if (isFull())
	{
		cout << "Stack Overflow";
	}
	else
	{
		a[++top] = x;
		cout << x << " pushed into stack\n";
	}
}

int Stack::pop()
{
	if (isEmpty())
	{
		cout << "Stack Underflow";
	
		return 0;
	}
	else
	{
		int x = a[top--];
		return x;
	}
}

int Stack::peek()
{
	if (isEmpty())
	{
		cout << "Stack is Empty";
		return 0;
	}
	else
	{
		int x = a[top];
	
		return x;
	}
}

bool Stack::isEmpty()
{
	return (top < 0);
}

bool Stack::isFull()
{
	return(top >= MAX-1);
}

void Stack::display()
{
	cout<<"Stack elements are\n";
	
	for(int i=top;i>=0;i--)
	cout<<a[i]<<" ";
}

// Driver program to test above functions
int main()
{
	class Stack s;
	
	s.push(10);
	s.push(20);
	s.push(30);
	
	cout << s.pop() << " Popped from stack\n";
	
	s.display();
	
	return 0;
}

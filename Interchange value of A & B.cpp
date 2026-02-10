#include<iostream>
using namespace std;

int main()
{
	cout<<"This program swaps values.";
	
	int a, b, temp;
	
	cout<<endl<<endl<<"Enter value of A = ", cin>>a;
	cout<<endl<<"Enter value of B = ", cin>>b;
	
	temp = a ;
	a = b ;
	b = temp ;
	
	cout<<endl<<"Values have swapped!";
	cout<<endl<<endl<<"A = "<<a<<endl<<endl<<"B = "<<b;
}


#include<iostream>
using namespace std;

int a, b, s, sb, pr, dv;
int *x, *y ;

void add();
int sub();
int pro();
int div();

int main()
{
	cout<<"This program performs D.M.A.S."<<endl;
		
	cout<<"Enter 1st Value : ", cin>>a;
	cout<<"Enter 2nd Value : ", cin>>b;
	
	x = &a, y = &b;
	
	add();
	sub();
	pro();
	div();	
}

void add()
{	
	s = *x + *y ;
	
	cout<<"Add = "<<s<<endl;
}

int sub()
{
	sb = *x - *y;
	
	cout<<"Subtract = "<<sb<<endl;
}

int pro()
{	
	pr = *x * *y;
	
	cout<<"Product = "<<pr<<endl;
}

int div()
{	
	dv = *x / *y ;
	
	cout<<"Divide = "<<dv<<endl;
}

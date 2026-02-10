#include<iostream>
using namespace std;

int main()
{
	cout<<"Welcome!"<<endl<<endl<<"This program is used for D.M.A.S."<<endl<<endl;
	
	double a, b, sum1, sub2, mul3, div4, mod5;
	
	cout<<"\nEnter  1st value = ", cin>>a;
	
	cout<<"\nEnter  2nd value = ", cin>>b;
	
	sum1 = a + b ;
	sub2 = a - b ;
	mul3 = a * b ;
	div4 = a / b ;
	
	cout<<endl<<"Summation = "<<sum1<<endl<<endl;
	cout<<"Subtraction = "<<sub2<<endl<<endl;
	cout<<"Product = "<<mul3<<endl<<endl;
	cout<<"Division = "<<div4<<endl<<endl;
}

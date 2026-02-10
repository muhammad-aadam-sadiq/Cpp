#include<iostream>
using namespace std;

int main()
{
	int a, c, d;
	
	cout<<"Enter a 2-digit number in variable C = ", cin>>c;
	cout<<endl<<"Enter a 2-digit number in variable D = ", cin>>d;
	
	a = c , c = d , d = a ;
	
	cout<<endl<<"Values have swapped!";
	cout<<endl<<endl<<"C = "<<c<<" ,D = "<<d;
}

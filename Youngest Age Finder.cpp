#include<iostream>
using namespace std;

int main()
{
	cout<<"This program tells the minimum age.";
	
	int a, b, c;
	
	cout<<endl<<endl<<"Enter the age of Ram : ", cin>>a ;
	cout<<endl<<"Enter the age of Shayan : ", cin>>b ;
	cout<<endl<<"Enter the age of Ajay : ", cin>>c ;
	
	if(a<b && a<c)
	
	cout<<endl<<"Ram is youngest.";
	
	else if(b<a && c<a)
	
	cout<<endl<<"Shayan is youngest.";
	
	else
	
	cout<<endl<<"Ajay is youngest.";
}


#include<iostream>
using namespace std;

int main()
{
	int days;
	float fine ;
	
	cout<<"Enter the number of days, the book is returned after : ", cin>>days;
	
	if(days<=5)
	cout<<"\nYour Fine = 0.50 PKR";
	
	else if( days <= 10 && days >= 6 )
	cout<<"\nYour Fine = 1 PKR";
	
	else if(days > 10 && days <= 30)
	cout<<"\nYour Fine = 10 PKR";
	
	else if(days > 30)
	{
		cout<<"\nYour Fine = 10 PKR";
		cout<<"\nYour membership has been canceled.";
	}
}

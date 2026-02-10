#include<iostream>
using namespace std;

int main()
{
	int value, ten, fif, hun;
	
	cout<<"Enter the amount = ", cin>>value;
	
	hun = value / 100, value = value % 100 ;
	fif = value / 50,  value = value % 50 ;
	ten = value / 10,  value = value % 10 ;
	
	cout<<endl<<"No. of Hundred's to pay = "<<hun;
	cout<<endl<<endl<<"No. of Fifty's to pay = "<<fif;
	cout<<endl<<endl<<"No. of Ten's to pay = "<<ten;
}


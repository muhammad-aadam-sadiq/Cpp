#include<iostream>
using namespace std;

int main()
{
	int sold, pro, value, no;
	
	cout<<"Enter no. of items sold : ", cin>>no;
	cout<<"Enter total selling price : ", cin>>sold;
	cout<<"Enter profit earned : ", cin>>pro;
	
	value = sold / no ;
	
	cout<<endl<<value<<" is the cost of per item.";
}


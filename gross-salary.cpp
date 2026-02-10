#include<iostream>
using namespace std;

int main()
{
	float bsal, dra, hr, gsal;
	
	cout<<"Enter Basic Salary : ", cin>>bsal;
	cout<<endl<<"Enter Dearness Allowance : ", cin>>dra;
	cout<<endl<<"Enter House Rent : ", cin>>hr;
	
	dra = (bsal * dra) / 100.0 ;
	hr = (bsal * hr) / 100.0 ;
	
	gsal = bsal + dra + hr ;
	
	cout<<endl<<"Gross Salary = "<<gsal;
}

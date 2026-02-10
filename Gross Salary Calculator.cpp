#include<iostream>
using namespace std;

int main()
{
	float bsal, drr, hr, gs;
	
	cout<<endl<<"Enter basic salary = ", cin>>bsal;
	cout<<endl<<"Enter Dearness Rent = ", cin>>drr;
	cout<<endl<<"Enter House Rent = ", cin>>hr;
	
	drr = (bsal * drr) / 100.0 ;
	hr = (bsal * hr) / 100.0 ;
	
	gs = bsal + drr + hr ;
	
	cout<<endl<<"Gross Salary = "<<gs;
}


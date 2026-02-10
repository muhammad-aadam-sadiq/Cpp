#include<iostream>
using namespace std;

int main()
{
	int km, m, ft, in, cm;
	
	cout<<"Enter number of KM/s : ", cin>>km;
	
	m  = km * 1000 ;
	ft = km * 3280.84 ;
	in = km * 39370.1 ;
	cm = km * 100000 ;
	
	cout<<endl<<km<<" kilometers in meters = "<<m;
	cout<<endl<<endl<<km<<" kilometers in feets = "<<ft;
	cout<<endl<<endl<<km<<" kilometers in inches = "<<in;
	cout<<endl<<endl<<km<<" kilometers in centimeters = "<<cm;
}

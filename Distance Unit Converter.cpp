#include<iostream>
using namespace std;

int main()
{
	cout<<"This program converts KM into FT, IN, CM, M.";
	
	double km, m, in, cm, ft;
	
	cout<<endl<<endl<<"Enter Kilometer\s : ", cin>>km;
	
	m  = km * 1000 ;
	in = km * 39370.1 ;
	ft = km * 3280.84 ;
	cm = km * 100000;
	
	cout<<endl<<"Meters = "<<m;
	cout<<endl<<endl<<"Inches = "<<in;
	cout<<endl<<endl<<"Centimeters = "<<cm;
	cout<<endl<<endl<<"Feets = "<<ft;
}


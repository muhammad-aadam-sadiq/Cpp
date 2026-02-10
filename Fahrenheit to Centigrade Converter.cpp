#include<iostream>
using namespace std;

int main()
{
	float far, cel;
	
	cout<<"This program converts Fahrenheit into Celsius."<<endl;
	
	cout<<"Enter Temperature in Fahrenheit : " , cin>>far;
	
	cel = ( far - 32.0 ) * 5.0 / 9.0 ;
	
	cout<<endl<<"Temperature in Celsius : "<<cel; 
}


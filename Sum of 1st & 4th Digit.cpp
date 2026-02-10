#include<iostream>
using namespace std;

int main()
{
	int a, v1, v2, v3, v4, v5;
	
	cout<<"Enter any 4-digit Number : ", cin>>a;

	v1 = (a / 1000), a = a % 1000;
	v2 = (a / 100), a = a % 100;
	v3 = (a / 10), a = a % 10;
	v4 = (a / 1), a = a % 1;
	
	v5 = v1 + v4 ;
	
	cout<<endl<<"Sum of 1st & 4th digit entered = "<<v5;
} 


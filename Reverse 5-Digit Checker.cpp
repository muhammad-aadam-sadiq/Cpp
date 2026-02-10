#include<iostream>
using namespace std;

int main()
{
	int a, a1, v1, v2, v3, v4, v5;
	
	cout<<"Enter a 5-digit number : ", cin>>a;
	
	a1 = a ;
	
	v1 = a / 10000, a = a % 10000 ;
	v2 = a / 1000, 	a = a % 1000 ;
	v3 = a / 100, 	a = a % 100 ;
	v4 = a / 10, 	a = a % 10 ;
	v5 = a / 1, 	a = a % 1;
	
	cout<<endl<<v5<<v4<<v3<<v2<<v1;
	
	if(v5,v4,v3,v2,v1==a1)
	cout<<endl<<endl<<"Original and reversed number are equal.";
	else
	cout<<endl<<endl<<"Original and reversed number are not equal.";
}


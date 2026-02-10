#include<iostream>
using namespace std;

int main()
{
	int a, v1, v2, v3, v4, v5;
	
	cout<<"Enter a 5-digit number : ", cin>>a;
	
	v1 = a / 10000 + 1, a = a % 10000 ;
	v2 = a / 1000 + 1, 	a = a % 1000 ;
	v3 = a / 100 + 1, 	a = a % 100 ;
	v4 = a / 10 + 1, 	a = a % 10 ;
	v5 = a / 1 + 1, 	a = a % 1;
	
	cout<<endl<<v1<<v2<<v3<<v4<<v5;
}


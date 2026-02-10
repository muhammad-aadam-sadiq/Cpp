#include<iostream>
using namespace std;

int main()
{
	int n;
	cout<<"Enter the size of triangle : ", cin >> n ;
	
	for(int i = 1 ; i <= n ; i += 2)
	{
		for(int j = 1 ; j <= n-i/2 ; j++)
		{
			cout<<" ";
		}
		for(int j = 1 ; j <= i ; j++)
		{
			cout<<"*";
		}
		cout<<"\n";
	}
}

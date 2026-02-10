#include<iostream>
using namespace std;

int main()
{
	int a,b;
	cout<<"Enter the number you want table of : ", cin>>a;
	for(b=1;b<=10;b++)
	{
		cout<<endl<<a<<" x "<<b<<" = "<<a*b;
	}
}

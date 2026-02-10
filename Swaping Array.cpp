#include<iostream>
using namespace std;

int main()
{
	int a[5], b[5] ;
	
	for(int i = 0 ; i < 5 ; i++)
	{
		cout<<"Enter value in A["<<i<<"] = ", cin>>a[i];
	}
	
	for(int i = 0 ; i < 5 ; i++)
	{
		cout<<"Enter value in B["<<i<<"] = ", cin>>b[i];
	}
	
	for(int i = 0 ; i < 5 ; i++)
	{
		int temp = b[i] ;
		b[i] = a[i] ;
		a[i] = temp ;
	}
	
	for(int i = 0 ; i < 5 ; i++)
	{
		cout<<a[i]<<"\t"<<b[i]<<endl;
	}
}

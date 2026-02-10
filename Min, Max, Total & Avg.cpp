#include<iostream>
using namespace std;

int main()
{
	int a[4], sum = 0, avg;
	
	for(int i = 0 ; i < 5 ; i++)
	{
		cout<<"Enter value of A["<<i<<"] = ", cin>>a[i];
	}
	
	int max = a[0], min = a[0] ;
	for(int i = 1 ; i <= 4 ; i++)
	{
		if(a[i] > max)
		max = a[i];
		
		if(a[i] < min)
		min = a[i];
	}
	
	cout<<"\nMaximum Number : "<<max;
	cout<<"\nMinimum Number : "<<min;
	
	for(int i = 0 ; i < 5 ; i++)
	{
		sum = sum + a[i] ;
	}
	cout<<"\nTotal = "<<sum<<endl;
	
	avg = sum / 5 ;
	
	cout<<"Average of "<<sum<<" = "<<avg<<endl;
}

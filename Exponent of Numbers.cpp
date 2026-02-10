#include<iostream>
#include<math.h>
using namespace std;

int main()
{
	int a, x, n, sum;
	
	a = 1 ;
	sum = 1 ;
	
	cout<<"Enter the value of 'X' : ", cin>>x;
	cout<<"Enter the value of 'N' : ", cin>>n;
	
	if(x ==0 || n == 0)
	{
		cout<<endl<<"Illegal value detected.";
		
		if(n<=0)
		{
		
		while(n<=0)
		{
		n++;
		}
		
		}
		
		else if(x<=0)
		{
		while(x<=0)
		{
		x++;
		}
		}
	}
	else if(x < 0 || n < 0)
	{
		cout<<endl<<"Illegal value detected.";
		
		if(n<=0)
		{
		
		while(n<=0)
		{
		n++;
		}
		
		}
		
		else if(x<=0)
		{
		while(x<=0)
		{
		x++;
		}
		}
	}
	while(a<=n)
	{
		sum = sum + pow(x,a);
		a++;
	}
	
	cout<<endl<<"Value of X is "<<x<<endl<<"value of N is "<<n;
	cout<<endl<<"Sum = "<<sum;
}

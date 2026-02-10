#include<iostream>
using namespace std;

int main()
{
	for(int a = 0 ; a <= 5 ; a++)
	{
		if(a == 0)
		{
			cout<<"1\t";
		
			for(int b = 1 ; b <= 9 ; b++)
			{
				cout<<b<<"\t";
			}
		}
		else if(a == 1)
		{
			cout<<a<<"\t";
			
			for(int b = 1 ; b <= 9 ; b++)
			{
				cout<<b<<"\t";
			}
		}
		else if(a == 2)
		{
			cout<<a<<"\t";
			
			for(int b = 1 ; b <= 9 ; b++)
			{
				cout<<b*a<<"\t";
			}
		}
		else if(a == 3)
		{
			cout<<a<<"\t";
			
			for(int b = 1 ; b <= 9 ; b++)
			{
				cout<<b*a<<"\t";
			}
		}
		else if(a == 4)
		{
			cout<<a<<"\t";
			
			for(int b = 1 ; b <= 9 ; b++)
			{
				cout<<b*a<<"\t";
			}
		}
		else if(a == 5)
		{
			cout<<a<<"\t";
			
			for(int b = 1 ; b <= 9 ; b++)
			{
				cout<<b*a<<"\t";
			}
		}
		cout<<endl;
	}
}

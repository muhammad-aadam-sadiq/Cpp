#include<iostream>
using namespace std;

int main()
{
	for(int a = 1 ; a < 2 ; a++)
	{
		for(int b = 1 ; b <= 11 ; b++)
		{
			if(b == 6)
			cout<<"*";
			else
			cout<<"#";
		}
		cout<<endl;
		
		for(int b = 1 ; b <= 11 ; b++)
		{
			if(b == 5)
			cout<<"*";
			else if(b == 7)
			cout<<"*";
			else
			cout<<"#";
		}
		cout<<endl;
		
		for(int b = 1 ; b <= 11 ; b++)
		{
			if(b == 4)
			cout<<"*";
			else if(b == 8)
			cout<<"*";
			else
			cout<<"#";
		}
		cout<<endl;
		
		;for(int b = 1 ; b <= 11 ; b++)
		{
			if(b == 3)
			cout<<"*";
			else if(b == 9)
			cout<<"*";
			else
			cout<<"#";
		}
		cout<<endl;
		
		for(int b = 1 ; b <= 11 ; b++)
		{
			if(b == 2)
			cout<<"*";
			else if(b == 10)
			cout<<"*";
			else
			cout<<"#";
		}
		cout<<endl;
		
		for(int b = 1 ; b <= 11 ; b++)
		{
			if(b == 1)
			cout<<"*";
			else if(b == 11)
			cout<<"*";
			else
			cout<<"#";
		}
		cout<<endl;
	}
}
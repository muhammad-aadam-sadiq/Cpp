#include<iostream>
using namespace std;

int main()
{
	for(int a = 1 ; a <= 7 ; a++)
	{
		for(char ch = 'A' ; ch <= 'G' ; ch++)
		{
			if(a == 1)
			cout<<ch;
			else if(a == 2)
			{
				if(ch == 'G')
				cout<<" ";
				else
				cout<<ch;
			}
			else if(a == 3)
			{
				if(ch >= 'F')
				cout<<" ";
				else
				cout<<ch;
			}
			else if(a == 4)
			{
				if(ch >= 'E')
				cout<<" ";
				else
				cout<<ch;
			}
			else if(a == 5)
			{
				if(ch >= 'D')
				cout<<" ";
				else
				cout<<ch;
			}
			else if(a == 6)
			{
				if(ch >= 'C')
				cout<<" ";
				else
				cout<<ch;
			}
			else if(a == 7)
			{
				if(ch >= 'B')
				cout<<" ";
				else
				cout<<ch;
			}
		}
		for(char ch = 'F' ; ch >= 'A' ; ch--)
		{
			if( a == 1 )
			cout<<ch;
			else if( a == 2 )
			{
				cout<<ch;
			}
			else if( a == 3 )
			{
				if(ch == 'F')
				cout<<" ";
				else
				cout<<ch;
			}
			else if( a == 4 )
			{
				if(ch >= 'E')
				cout<<" ";
				else
				cout<<ch;
			}
			else if( a == 5 )
			{
				if(ch >= 'D')
				cout<<" ";
				else
				cout<<ch;
			}
			else if( a == 6 )
			{
				if(ch >= 'C')
				cout<<" ";
				else
				cout<<ch;
			}
			else if( a == 7 )
			{
				if(ch >= 'B')
				cout<<" ";
				else
				cout<<ch;
			}
		}
		cout<<endl;
	}
}

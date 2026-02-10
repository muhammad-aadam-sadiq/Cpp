#include<iostream>
using namespace std;

int main()
{
	int a, b;
	char code ;
	
	cout<<"1. Even Number (code : E)";
	cout<<endl<<endl<<"2. Odd Number (code : O)";
	cout<<endl<<endl<<"3. Prime Number (code : P)";
	cout<<endl<<endl<<"4. Whole Number (code : W)";
	cout<<endl<<endl<<"5. Natural Number (code : N)";
	cout<<endl<<endl<<"Enter the code : ", cin>>code;
	cout<<endl<<"Enter Starting Value : ", cin>>a;
	cout<<endl<<"Enter Ending Value : ", cin>>b;
	
	switch (code)
	{
		case 'E' :
		{
			for( ; a <= b ; a++ )
			{
				int c = 2 ;
				if( a % c == 0 )
				cout<<a<<"\t";
			}
			break;
		}
		case 'O' :
		{
			for( ; a <= b ; a++ )
			{
				int d = 3 ;
				if( a % d == 0 )
				cout<<a<<"\t";
			}
			break;
		}
		case 'P' :
		{
			for( ; a <= b ; a++) 
			{
				int d = 0 ;
		
				for( int c = 2 ; c < a ; c++ )
				{
				if( a % c == 0 )
				{
					d++;
					break ;
				}	
				}
			if( d == 0 )
			{
				cout<<a<<"\t";
			}
			}
			break;
		}
		case 'W' :
		{
			for( ; a <= b ; a++ )
			{
				cout<<a<<"\t";
			}
			break;
		}
		case 'N' :
		{
			for( ; a <= b ; a++)
			{
				if(a>0)
				cout<<a<<"\t";
			}
			break;
		}
		Default:
		cout<<endl<<"Invalid Code.";
	}
}

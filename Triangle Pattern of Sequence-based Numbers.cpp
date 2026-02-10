#include<iostream>
using namespace std;

int main()
{
	int a;
	
	for(int b = 1 ; b < 5 ; b++)
	{
		int one = 1 ;
		
		cout<<endl;
		
		a = 1 ;
		
		for(int y = 6 ; y >= 1 ; y-- )
		{
			if(b > y)
			{
				cout<<one<<" ";
				
				one  = one * (b - a) / a ;
				
				a++;
			}
			else
			cout<<" ";
		}
		cout<<"1";
	}
}

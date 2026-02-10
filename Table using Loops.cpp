#include<iostream>
using namespace std;

int main()
{
	for(int y = 1 ; y <= 6 ; y++)
	{
		for(float x = 5.5 ; x <= 12.5 ; x += 0.5)
		{
			int i = 0 ;
			
			i = 2 + ( y + ( 0.5 * x ) ) ;
			
			cout<<"If Y = "<<y<<" & X = "<<x<<" then i = "<<i<<endl<<endl;
	 	}
	 	
	 	cout<<"-----------------------------------------------------"<<endl;
	}
}

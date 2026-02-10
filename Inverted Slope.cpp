#include <iostream>
using namespace std;

int main()
{

	int n=0;

	for(int i = 4 ; i >= n ; i-- )
	{

		for(int y=4 ; y >= n ; y-- )
		{

			if( n + y > i )
			cout<<"  ";

			else
			cout<<" +" ;
		}
		
		cout<<endl;	
	}
}

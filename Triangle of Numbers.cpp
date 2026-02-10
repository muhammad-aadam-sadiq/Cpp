#include<iostream>
using namespace std;

int main()
{
	int c = 1, i, y;
	
	for(y = 2; y <= 5 ; y++)
	{
		cout<<endl;
		for(i = 4 ; i >= 1; i--)
		{
			if(y>i)
			{
				cout<<c<<"     ";
				c++;
			}
			else
			cout<<"   ";
		}
	}
}

#include<iostream>
using namespace std;

int main()
{	
	for(int a = 1, b = 11 ; b >= 1 ; b -= 2)
	{
		cout<<b<<"\t";
		
		for(int b1 = a ; b1 <= a ; b1 += 2)
		{
			cout<<b1;
		}
		
		a += 2 ;
		
		cout<<endl;
	}
	
	for(int c = 9, b = 3 ; b <= 11 ; b += 2)
	{
		cout<<b<<"\t";
		
		for(int b2 = c ; b2 >= c ; b2 -= 2)
		{
			cout<<b2;
		}
		
		c -= 2 ;
		
		cout<<endl;
	}
}

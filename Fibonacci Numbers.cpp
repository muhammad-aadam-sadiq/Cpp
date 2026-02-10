#include<iostream>
using namespace std;

int main()
{
	int b, c= 0, d = 1, e;
	
	cout<<"Enter the Ending Value : ", cin>>b;
	
	for(int a = 1 ; a <= b ; a++)
	{	
		cout<<c<<"\t";
		
		e = c + d ;
		c = d;
		d = e ;
	}
}


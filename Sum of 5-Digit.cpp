#include<iostream>
using namespace std;

int main ()
{
	int n,a,b,c,d,e;
	
	cout<<"Enter a 5-digit number : ", cin>>n;
	
	a=n/10000, 	n=n%10000;
	b=n/1000, 	n=n%1000;
	c=n/100, 	n=n%100;
	d=n/10, 	n=n%10;
	e=n/1, 		n=n%1;
	
	cout<<endl<<a+b+c+d+e<<" is the sum of the 5-digits you entered.";
}


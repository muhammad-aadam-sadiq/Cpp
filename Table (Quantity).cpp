#include<iostream>
using namespace std;

int main()
{
	int a, b, n;
	
	a = 1 ;
	
	cout << "Enter the number you want table till : ", cin >> n;
	
	while(a<=n)
	{
		b=1;
		while(b<=10)
		{
			cout<<a<<" x "<<b<<" = "<<a*b<<endl;
			b++;
		}
		a++;
	}
}

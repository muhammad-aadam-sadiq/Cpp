#include<iostream>
using namespace std;

int main()
{
	int n ;
	
	cout << "Enter a number : " , cin >> n ;
	
	int sum = 0 ;
	
	for(int a = n ; a <= n + 7 ; a++)
	{
		sum = sum + a ;
	}
	
	cout << sum ;
}
